#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    cout << "Nhap bao nhieu so: ";
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int temp;
    for (int i = 0; i < n - 1; i++) {
        int viTriMax = i; 
        for (int j = i + 1; j < n; j++) {
            if (a[j] > a[viTriMax]) {
                viTriMax = j;
            }
        }
        temp = a[i];
        a[i] = a[viTriMax];
        a[viTriMax] = temp;
    }
    int max2;
    bool timThay = false; 
    for (int i = 1; i < n; i++) {
        if (a[i] != a[0]) {
            max2 = a[i];
            timThay = true;
            break;
        }
    }
    if (timThay){
        cout << "So lon thu hai la: " << max2;
    } else {
        cout << "Khong co so lon thu hai khac gia tri";
    }
    return 0;
}