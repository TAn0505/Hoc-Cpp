#include <iostream>
#include <string>
using namespace std;
int main() {
    int a, b, c;
    cout << "Nhap 3 canh cua mot tam giac: ";
    cin >> a >> b >> c;
    if (a+b > c && a+c > b && b+c > a) {
        if (a == b && b == c){
            cout << "La tam giac deu";
        } else if (a == b || b == c || a == c) {
            cout << "La tam giac can";
        } else {
            cout << "La tam giac thuong";
        }
    } else {
        cout << "Khong phai la tam giac";
    }
    return 0;
}