#include <iostream>
#include <string>
using namespace std;
int main() {
    long long n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    while (n <= 0) {
        cout << "n phai la so nguyen duong! Vui long nhap lai: ";
        cin >> n;
    }

    long long goc = n;
    long long soDao = 0;

    while (n > 0) {
        int chuSo = n % 10;
        soDao = soDao * 10 + chuSo;
        n /= 10;
    }

    cout << "So dao nguoc la: " << soDao << endl;

    if (soDao == goc) {
        cout << goc << " la so doi xung." << endl;
    } else {
        cout << goc << " khong phai la so doi xung." << endl;
    }

    return 0;
}