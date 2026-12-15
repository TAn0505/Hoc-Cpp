#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;
    int dem = 0;
    cout << "Cac so nguyen to: ";
    for (int i = 2; i <= n; i++) {
        bool laNguyenTo = true;
        for (int j = 2; j <= sqrt(i); j++) {
            if (i % j == 0) {
                laNguyenTo = false;
                break;
            }
        }
        if (laNguyenTo) {
            cout << i << " ";
            dem++;
        }
    }
    cout << "\nTong cong: " << dem << " so\n";
    return 0;
}