#include <iostream>
#include <string>
using namespace std;
int main(){
    int chucNang;
    float diem;
    float tongDiem = 0;
    int soMon = 0;
    bool coDiem = false;
    do{
        cout << "===== QUAN LY DIEM =====" << endl;
        cout << "1. Nhap diem mot mon" << endl;
        cout << "2. Xem diem trung binh" << endl;
        cout << "3. Xem tong so mon da nhap" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon chuc nang: ";
        cin >> chucNang;
        if (chucNang > 3){
            cout << "Khong hop le!";
            return 0;
        }
        switch (chucNang){
            if (chucNang > 3)
            return 0;
            case 1:
            cout << "Nhap diem mot mon cua ban: ";
            cin >> diem;
            while (diem < 0 || diem > 10){
                cout << "Diem khong hop le. Hay nhap lai: ";
                cin >> diem;
            }
            tongDiem += diem;
            soMon += 1;
            coDiem = true;
            break;
            case 2:
            if (!coDiem){
                cout << "Chua co du lieu" << endl;
            } else {
            cout << "Diem trung binh la: " << tongDiem / soMon << endl;
            }
            break;
            case 3:
            cout << "So mon da nhap la: " << soMon << endl;
            break;
            default:
            cout << "Tam biet!" << endl;
        }
    } while (chucNang != 0);
    return 0;
}