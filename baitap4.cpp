#include <iostream>
#include <string>
using namespace std;
int main() {
    int luaChon;
    double diem;
    bool daNhapDiem = false;
    do {
        cout << "\n========== MENU ==========" << endl;
        cout << "1. Nhap diem" << endl;
        cout << "2. Xem diem vua nhap" << endl;
        cout << "3. Thoat" << endl;
        cout << "Moi ban chon (1-3): ";
        cin >> luaChon;

        switch (luaChon) {
            case 1: {
                double diemTam;
                cout << "Nhap diem so (0 - 10): ";
                cin >> diemTam;

                if (diemTam < 0 || diemTam > 10) {
                    cout << "Loi: Diem phai nam trong khoang tu 0 den 10! Khong luu diem." << endl;
                } else {
                    diem = diemTam;
                    daNhapDiem = true;
                    cout << "Da luu diem thanh cong!" << endl;
                }
                break;
            }
            case 2: {
                if (!daNhapDiem) {
                    cout << "Chua co diem" << endl;
                } else {
                    cout << "Diem vua nhap la: " << diem << endl;
                }
                break;
            }
            case 3: {
                cout << "Da thoat chuong trinh." << endl;
                break;
            }
            default: {
                cout << "Lua chon khong hop le! Vui long chon 1, 2 hoac 3." << endl;
                break;
            }
        }
    } while (luaChon != 3);
    return 0;
}