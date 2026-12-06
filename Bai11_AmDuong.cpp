#include <iostream>
#include <string>
using namespace std;
int main(){
    int a;
    cout << "Nhap so nguyen a: ";
    cin >> a;
    if (a > 0){
        cout << "So nguyen a la so nguyen duong" << endl;
    } else if (a < 0){
        cout << "So nguyen a la so nguyen am" << endl;
    } else {
        cout << "So nguyen a la so 0" << endl;
    }
    return 0;
}