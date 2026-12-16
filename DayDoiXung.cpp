#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    int a[100];
    bool dayDoiXung = true;
    cout << "Ban muon nhap bao nhieu so nguyen(1 <= n <= 100): ";
    cin >> n;
    while (n < 1 || n > 100) {
        cout << "So luong so khong hop le. Hay nhap lai: ";
        cin >> n;
    }
    for (int i = 0; i < n; i++) {
        cout << "So thu " << i + 1 << " la: ";
        cin >> a[i];
    }
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            dayDoiXung = false;
            break;
        }
    }
    if (dayDoiXung) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    return 0;
}