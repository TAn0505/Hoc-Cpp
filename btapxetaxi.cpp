#include <iostream>
#include <string>
using namespace std;
int main (){
    int a;
    cout << "So km di chuyen: ";
    cin >> a;
    if (a <= 0){
        cout << "So km di chuyen khong hop le";
    } else if (a <= 2){
        cout << "So tien phai tra la: 15000";
    } else if (a >= 3 && a <= 20){
        cout << "So tien phai tra la: " << 15000 + (a - 2) * 13500;
    } else {
        cout << "So tien phai tra la: " << 15000 + 18 * 13500 + (a - 20) * 11000;
    }
    return 0;
}