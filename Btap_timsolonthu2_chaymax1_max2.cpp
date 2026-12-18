#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Nhap bao nhieu so: ";
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++){
         cin >> a[i];
    }
    int max1 = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max1)
            max1 = a[i];
    }
    int max2;
    bool timDuoc = false;
    for (int i = 0; i < n; i++) {
        if (a[i] != max1) {
            if (!timDuoc) {
                max2 = a[i];
                timDuoc = true;
            } else if (a[i] > max2) {
                max2 = a[i];
            }
        }
    }
    if (timDuoc)
        cout << "So lon thu hai la: " << max2;
    else
        cout << "Tat ca cac so deu bang nhau";

    return 0;
}