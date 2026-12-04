#include <iostream>
#include <string>
using namespace std;
int main() {
    int nam;
    cout << "Nhap vao mot nam bat ky: ";
    cin >> nam;
    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)){
        cout << "Nam nhuan" << endl;
    } else {
        cout << "Khong phai nam nhuan" << endl;
    }
    return 0;
}