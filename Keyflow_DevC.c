/*
 * KEYFLOW.C - Terminal Typing Trainer for Windows / Dev-C++
 * Language: C (not C++). No graphics libraries, HTML or JavaScript.
 * Controls: type normally, Backspace to correct, TAB/R to restart, ESC to exit.
 */
#include <stdio.h>
#include <string.h>
#include <conio.h>
#include <windows.h>

#define WIDTH  78
#define HEIGHT 25
#define LIMIT  30
#define BAR_COUNT 24

#define WHITE  (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE)
#define BRIGHT (WHITE | FOREGROUND_INTENSITY)
#define MUTED  FOREGROUND_INTENSITY
#define MINT   (FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY)
#define RED    (FOREGROUND_RED | FOREGROUND_INTENSITY)
#define GOLD   (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY)
#define PANEL  BACKGROUND_BLUE

static HANDLE console;
static WORD original_color;
static CONSOLE_CURSOR_INFO original_cursor;

static const char *sentences[] = {
    "the quick brown fox jumps over the lazy dog",
    "practice every day and watch your typing speed grow",
    "small steps make a big difference over time",
    "learning to code takes patience and practice",
    "keep your eyes on the screen and type with care"
};

/* Move the console's writing cursor to a position. */
static void go_to(int x, int y) {
    COORD p;
    p.X = (SHORT)x;
    p.Y = (SHORT)y;
    SetConsoleCursorPosition(console, p);
}

/* Print text at a position using a chosen foreground/background color. */
static void put_at(int x, int y, const char *text, WORD color) {
    DWORD written;
    go_to(x, y);
    SetConsoleTextAttribute(console, color);
    WriteConsoleA(console, text, (DWORD)strlen(text), &written, NULL);
}

/* Print just one character, using its own color. */
static void char_at(int x, int y, char ch, WORD color) {
    DWORD written;
    go_to(x, y);
    SetConsoleTextAttribute(console, color);
    WriteConsoleA(console, &ch, 1, &written, NULL);
}

/* Fill a rectangular region, including its background color. */
static void fill_box(int x, int y, int w, int h, WORD color) {
    int row;
    DWORD count;
    COORD p;
    for (row = y; row < y + h; ++row) {
        p.X = (SHORT)x;
        p.Y = (SHORT)row;
        FillConsoleOutputCharacterA(console, ' ', (DWORD)w, p, &count);
        FillConsoleOutputAttribute(console, color, (DWORD)w, p, &count);
    }
}

/* Draw a thin horizontal separator. */
static void line_at(int y) {
    int x;
    for (x = 2; x < WIDTH - 2; ++x)
        char_at(x, y, '-', MUTED);
}

/* This is the fixed part of the interface. */
static void draw_layout(void) {
    fill_box(0, 0, WIDTH, HEIGHT, WHITE);
    put_at(2, 0, "> KEYFLOW.C", MINT);
    put_at(72, 0, "v1.0", MUTED);
    line_at(2);
    put_at(2, 4, "LANG: EN", MUTED);
    put_at(65, 4, "MODE: 30 SEC", MUTED);
    put_at(2, 6, "TIME", MUTED);
    put_at(27, 6, "WPM", MUTED);
    put_at(52, 6, "ACCURACY", MUTED);
    line_at(12);
    put_at(2, 14, "TYPE THE TEXT BELOW", MUTED);
    fill_box(2, 16, WIDTH - 4, 6, PANEL | WHITE);
    put_at(4, 19, "----------------------------------------------------------------------", PANEL | MUTED);
    put_at(2, 23, "ESC: Exit", MUTED);
    put_at(59, 23, "TAB: Restart", MUTED);
}

/* Redraw the changing values while the user types. */
static void draw_game(const char *target, const char *input,
                      int position, int wrong, int remaining,
                      double elapsed, int finished) {
    int i, filled, correct, len;
    double wpm, accuracy;
    char temp[64];

    len = (int)strlen(target);
    correct = position - wrong;
    accuracy = position > 0 ? 100.0 * correct / position : 100.0;
    wpm = elapsed > 0.0 ? (correct / 5.0) * 60.0 / elapsed : 0.0;

    fill_box(2, 8, WIDTH - 4, 2, WHITE);
    sprintf(temp, "%ds", remaining);
    put_at(2, 8, temp, GOLD);
    sprintf(temp, "%.0f", wpm);
    put_at(27, 8, temp, MINT);
    sprintf(temp, "%.0f%%", accuracy);
    put_at(52, 8, temp, BRIGHT);

    filled = (position * BAR_COUNT) / len;
    for (i = 0; i < BAR_COUNT; ++i) {
        WORD color = (i < filled) ? BACKGROUND_GREEN : BACKGROUND_BLUE;
        put_at(2 + i * 3, 10, "  ", color);
    }

    /* Erase the old text inside the panel, then draw the sample sentence. */
    fill_box(4, 17, WIDTH - 8, 2, PANEL | WHITE);
    fill_box(4, 20, WIDTH - 8, 1, PANEL | WHITE);

    for (i = 0; i < len; ++i) {
        WORD color = PANEL | WHITE;
        if (i < position) {
            color = PANEL | ((input[i] == target[i]) ? MINT : RED);
        } else if (i == position && !finished) {
            color = PANEL | GOLD;
        }
        char_at(4 + i, 17, target[i], color);
    }

    for (i = 0; i < position; ++i) {
        WORD color = PANEL | ((input[i] == target[i]) ? MINT : RED);
        char_at(4 + i, 20, input[i], color);
    }
    if (!finished)
        char_at(4 + position, 20, '|', PANEL | BRIGHT);

    fill_box(2, 24, WIDTH - 4, 1, WHITE);
    if (finished) {
        put_at(2, 24, "FINISHED! TAB/R: play again  |  ESC: exit", GOLD);
    } else if (elapsed == 0.0) {
        put_at(2, 24, "Start typing to begin the 30-second timer.", MUTED);
    } else {
        put_at(2, 24, "Backspace: erase wrong letters  |  Keep typing!", MUTED);
    }
}

int main(void) {
    CONSOLE_SCREEN_BUFFER_INFO info;
    CONSOLE_CURSOR_INFO hidden;
    DWORD start_ms = 0, elapsed_ms = 0;
    int round = 0;
    int quit = 0;

    console = GetStdHandle(STD_OUTPUT_HANDLE);
    if (console == INVALID_HANDLE_VALUE ||
        !GetConsoleScreenBufferInfo(console, &info)) {
        printf("Please run this program in the Windows console.\n");
        return 1;
    }
    original_color = info.wAttributes;
    GetConsoleCursorInfo(console, &original_cursor);

    /* Hide the blinking console cursor: we draw our own cursor as '|'. */
    hidden = original_cursor;
    hidden.bVisible = FALSE;
    SetConsoleCursorInfo(console, &hidden);
    SetConsoleTitleA("Keyflow.C - Typing Trainer");

    /* The layout requires at least 78 columns and 25 rows in the buffer. */
    if (info.dwSize.X < WIDTH || info.dwSize.Y < HEIGHT) {
        COORD min_size = info.dwSize;
        if (min_size.X < WIDTH) min_size.X = WIDTH;
        if (min_size.Y < HEIGHT) min_size.Y = HEIGHT;
        SetConsoleScreenBufferSize(console, min_size);
    }

    while (!quit) {
        const char *target = sentences[round % 5];
        char input[128] = "";
        int length = (int)strlen(target);
        int position = 0;
        int wrong = 0;
        int started = 0;
        int finished = 0;
        int previous_second = -1;
        int dirty = 1;
        int remaining = LIMIT;
        double elapsed = 0.0;

        draw_layout();
        while (!quit) {
            int key;

            if (started && !finished) {
                elapsed_ms = GetTickCount() - start_ms;
                elapsed = elapsed_ms / 1000.0;
                remaining = LIMIT - (int)elapsed;
                if (remaining <= 0) {
                    remaining = 0;
                    finished = 1;
                    dirty = 1;
                }
            }

            if (previous_second != remaining || dirty) {
                draw_game(target, input, position, wrong,
                          remaining, elapsed, finished);
                previous_second = remaining;
                dirty = 0;
            }

            if (_kbhit()) {
                key = _getch();
                if (key == 0 || key == 224) {
                    _getch(); /* Ignore special keys like arrows. */
                } else if (key == 27) {
                    quit = 1; /* ESC */
                } else if (key == 9 || (finished && (key == 'R' || key == 'r'))) {
                    ++round; /* TAB or R: new sentence, new timer */
                    break;
                } else if (!finished && key == 8) {
                    if (position > 0) {
                        --position;
                        if (input[position] != target[position]) --wrong;
                        input[position] = '\0';
                        dirty = 1;
                    }
                } else if (!finished && key >= 32 && key <= 126 && position < length) {
                    if (!started) {
                        started = 1;
                        start_ms = GetTickCount();
                    }
                    input[position] = (char)key;
                    if (input[position] != target[position]) ++wrong;
                    ++position;
                    input[position] = '\0';
                    if (position == length) finished = 1;
                    dirty = 1;
                }
            }
            Sleep(20);
        }
    }

    SetConsoleCursorInfo(console, &original_cursor);
    SetConsoleTextAttribute(console, original_color);
    go_to(0, HEIGHT - 1);
    putchar('\n');
    return 0;
}
