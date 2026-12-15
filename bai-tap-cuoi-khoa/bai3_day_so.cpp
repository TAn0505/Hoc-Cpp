#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;
    float x;
    float tong = 0;
    float max, min;
    cout << "Nhap " << n << " so: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        tong += x;
        if (i == 0) {
            max = x;
            min = x;
        } else {
            if (x > max) 
            max = x;
            if (x < min) 
            min = x;
        }
    }
    cout << "Tong: " << tong << "\n";
    cout << "Trung binh: " << tong / n << "\n";
    cout << "Lon nhat: " << max << "\n";
    cout << "Nho nhat: " << min << "\n";
    return 0;
}