#include <iostream>
#include <string>
using namespace std;
int main(){
    int tuoi;
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    string trangThai;
    trangThai = (tuoi >= 18) ? "Da du tuoi" : "Chua du tuoi";
    cout << trangThai;
    return 0;
}