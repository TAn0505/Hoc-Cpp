#include <iostream>
#include <string>
using namespace std;
// Bai nay khong dung switch case do s-c dung cho cac bai co cac gia tri tuong duong nhung o day co qua nhieu gia tri tu 0 den 10 nen khong nen dung
int main() {
    int diem;
    cout << "Nhap diem cua ban: ";
    cin >> diem;
    switch (diem){
        case 0: cout << "Khong dat";
        case 1: cout << "Khong dat";
        case 2: cout << "Khong dat";
        case 3: cout << "Khong dat";
        case 4: cout << "Khong dat";
        break;
        case 5: cout << "Dat";
        case 6: cout << "Dat";
        case 7: cout << "Dat";
        case 8: cout << "Dat";
        case 9: cout << "Dat";
        break;
        default: cout << "Khong hop le";
    }
    return 0;
}