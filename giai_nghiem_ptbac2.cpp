#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main(){
    float a, b, c;
    cout << "Nhap 3 so thuc (cua pt ax^2 + bx + c = 0): ";
    cin >> a >> b >> c;
    if (a == 0) {
        cout << "Day la phuong trinh bac nhat\n" << "x = " << -c / b << endl;
} else if (b * b - 4 * a * c < 0) {
        cout << "Phuong trinh vo nghiem" << endl;
    } else if (b * b - 4 * a * c == 0) {
        cout << "Phuong trinh co nghiem kep: " << "x = " << -b / (2 * a) << endl;
    } else {
        float x1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
        float x2 = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);
        cout << "Phuong trinh co 2 nghiem phan biet: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    return 0;
}