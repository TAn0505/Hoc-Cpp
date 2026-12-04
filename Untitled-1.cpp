#include <iostream>
#include <string>
using namespace std;
int main(){
    float a;
    cout << "Nhap gio (0-23): ";
    cin >> a;
    if (a >= 5 && a <= 11){
        cout <<"Buoi sang";
    } else if (a >= 12 && a <= 13){
        cout <<"Buoi trua";
    } else if (a >= 14 && a <= 17){
        cout <<"Buoi chieu";
    } else if (a >= 18 && a <= 22){
        cout <<"Buoi toi";
    } else if (a >= 23 || a <= 4){
        cout <<"Nua dem";
    } else {
        cout <<"Nhap sai gio";
    }
    return 0;
}
