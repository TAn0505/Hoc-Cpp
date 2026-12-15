#include <iostream>
#include <string>
using namespace std;
int main() {
    int soThuNhat;
    cout << "Nhap so thu nhat: ";
    cin >> soThuNhat;
    char phepToan;
    cout << "Nhap phep toan: ";
    cin >> phepToan;
    int soThuHai;
    cout << "Nhap so thu hai: ";
    cin >> soThuHai;
    switch (phepToan){
        case '+':
        cout << "Ket qua: " << soThuNhat << " + " << soThuHai << " = " << soThuNhat + soThuHai;
        break;
        case '-':
        cout << "Ket qua: " << soThuNhat << " - " << soThuHai << " = " << soThuNhat - soThuHai;
        break;
        case '*':
        cout << "Ket qua: " << soThuNhat << " * " << soThuHai << " = " << soThuNhat * soThuHai;
        break;
        case '/':
        if (soThuHai == 0){
            cout << "Khong the chia cho 0";
        } else {
        cout << "Ket qua: " << soThuNhat << " / " << soThuHai << " = " << soThuNhat / soThuHai;
        }
        break;
        default:
        cout << "Phep toan khong hop le";
    }
    return 0;
}