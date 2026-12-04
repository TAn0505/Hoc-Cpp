#include <iostream>
#include <string>
using namespace std;
int main(){
    int a;
    cout << "Nhap diem thi (thang 10): ";
    cin >> a;
    if (a < 0 || a > 10){
        cout << "Diem khong hop le";
    } else if (a >= 8){
        cout << "Xep loai: Gioi";
    } else if (a >= 6.5){
        cout << "Xep loai: Kha";
    } else if (a >= 5){
        cout << "Xep loai: Trung binh";
    } else {
        cout << "Xep loai: Yeu";
    }
    return 0;
}