#include <iostream>
#include <string>
using namespace std;
int main(){
    int a, b;
    cout << "Nhap ma nhan vien: ";
    cin >> a;
    cout << "Nhap ma pin: ";
    cin >> b;
    if (a == 1001 && b == 2468){
        cout << "Dang nhap thanh cong. Xin chao nhan vien 1001."<< endl;
    } else {
        cout << "Dang nhap that bai. Vui long kiem tra lai." << endl;
    }
    cout << "Ket thuc phien lam viec.";
    return 0;
}