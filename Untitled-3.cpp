#include <iostream>
#include <string>
using namespace std;
int main(){
    double a, b, c;
    cout << "Nhap ba so (moi so khong qua 6 chu so): ";
    cin >> a >> b >> c;
    double min;
    if (a <= b && a <= c){
        min = a;
    } else if ( b <= a && b <= c){
        min = b;
    } else {
        min = c;
    }
    cout << "So nho nhat la: " << min;
    return 0;
}