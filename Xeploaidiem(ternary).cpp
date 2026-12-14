#include <iostream>
#include <string>
using namespace std;
int main (){
    int diem;
    cout << "Nhap diem cua ban la: ";
    cin >> diem;
    while (diem < 0 || diem > 10){
        cout << "Khong hop le vui long nhap lai: ";
        cin >> diem;
    }
    string a = diem >= 5 ? "Dat" : "Khong dat";
    cout << a;
    return 0;
}