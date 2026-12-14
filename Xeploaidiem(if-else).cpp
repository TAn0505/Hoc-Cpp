#include <iostream>
#include <string>
using namespace std;
int main() {
    int diem;
    cout << "Nhap diem cua ban: ";
    cin >> diem;
    while (diem < 0 || diem > 10){
        cout << "Khong hop le vui long nhap lai: ";
        cin >> diem;
    }
    if (diem >= 5){
        cout << "Dat";
    } else {
        cout << "Khong dat";
    } 
    return 0;
}