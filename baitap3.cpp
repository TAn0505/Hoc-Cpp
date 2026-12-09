#include <iostream>
#include <string>
using namespace std;
//Đề bài: Viết chương trình (file baitap3.cpp) nhập số nguyên dương n (n >= 2). Dùng vòng lặp for kết hợp break tìm và in ra ước số nhỏ nhất lớn hơn 1 của n. Nếu không tìm được ước nào nhỏ hơn n thì in ra “n la so nguyen to”.
int main() {
    int n;
    cout << "Nhap so nguyen duong n (n >= 2): ";
    cin >> n;
    if (n < 2){
        cout << "So nguyen duong n khong hop le. Vui long nhap lai !";
    } else {
        for (int i = 2; i <= n; i++){
            if (n % i == 0 && i < n) {
                cout << "Uoc so nho nhat lon hon 1 cua n la: " << i;
                break;
            } else {
                cout << "n la so nguyen to";
                return 0;
            }
        }
    }
    return 0;
}