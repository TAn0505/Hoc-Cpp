#include <iostream>
#include <string>
using namespace std;
int main(){
    int a, b;
    cout << "Nhap tong chi tieu: ";
    cin >> a;
    cout << "Nhap so nam la khach hang: ";
    cin >> b;
    if (a >= 100000000 && b >= 3){
        cout << "Kim cuong";
    } else if (a > 50000000){
        cout << "Vang";
    } else {
        cout << "Bac";
    }
    return 0;
}