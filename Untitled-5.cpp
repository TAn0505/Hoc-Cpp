#include <iostream>
#include <string>
using namespace std;
int main(){
    double a, b, c;
    cout << "Nhap ba so (moi so khong qua 6 chu so): ";
    cin >> a >> b >> c;
    double min;
    min = (a <= b && a <= c) ? a : (b <= a && b <= c) ? b : c;
    cout << "So nho nhat la: " << min;
    return 0;
}