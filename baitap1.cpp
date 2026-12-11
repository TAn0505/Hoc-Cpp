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
    long long temp = n; 
    int count = 0;
    int max = 0;

    while (temp > 0) {
        int chuSo = temp % 10; 
        count++;
        if (chuSo > max) {
            max = chuSo;
        }
        temp = temp / 10;
    }
    cout << "So chu so cua " << n << " la: " << count << endl;
    cout << "Chu so lon nhat trong " << n << " la: " << max << endl;
    return 0;
}