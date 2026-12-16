#include <iostream>
#include <string>
using namespace std;

int main() {
    const double VAT = 0.08;
    const double MOC_GIAM_10 = 2000000;
    const double MOC_GIAM_5  = 1000000;
    const double MOC_GIAM_2  = 500000;
    double tongDoanhThu = 0;
    int soHoaDon = 0;
    int soLuongMatHang;
    int luaChon;
    string tenHang[10000];
    double donGia[10000];
    int soLuong[10000];
    double tongTienBanDau = 0;
    double tongTienSauGiam = 0;
    double tongTienThanhToan = 0;
    float mucGiam;
    do {
        cout << "\n========== MAY TINH TIEN ==========" << endl;
        cout << "1. Tao hoa don moi" << endl;
        cout << "2. Xem bang gia tham khao" << endl;
        cout << "3. Xem thong ke ca ban hang" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon chuc nang: ";
        cin >> luaChon;

        switch (luaChon) {
            case 1:
                cout << "Nhap so luong mat hang: ";
                cin >> soLuongMatHang;
                while (soLuongMatHang <= 0){
                    cout << "So luong mat hang khong hop le!" << endl;
                    cout << "Nhap so luong mat hang: ";
                    cin >> soLuongMatHang;
                }
                for (int i = 1; i <= soLuongMatHang; i++){
                    cout << "--- Mat hang " << i << " ---" << endl;
                    cout << "Ten hang: ";
                    cin >> tenHang[i];
                    cout << "Don gia: ";
                    cin >> donGia[i];
                    while (donGia[i] < 0){
                        cout << "Don gia khong hop le";
                        cout << "Don gia: ";
                        cin >> donGia[i];
                    }
                    cout << "So luong: ";
                    cin >> soLuong[i];
                    while (soLuong[i] <= 0){
                        cout << "So luong khong hop le" << endl;
                        cout << "So luong: ";
                        cin >> soLuong[i];
                    }
                    tongTienBanDau += soLuong[i] * donGia[i];
                }
                if (tongTienBanDau >= MOC_GIAM_10){
                    mucGiam = 0.1;
                } else if (tongTienBanDau >= MOC_GIAM_5 && tongTienBanDau < MOC_GIAM_10){
                    mucGiam = 0.05;
                } else if (tongTienBanDau >= MOC_GIAM_2 && tongTienBanDau < MOC_GIAM_5){
                    mucGiam = 0.02;
                } else {
                    mucGiam = 0;
                }
                tongTienSauGiam = tongTienBanDau - tongTienBanDau * mucGiam;
                tongTienThanhToan = tongTienSauGiam + tongTienSauGiam * VAT;
                soHoaDon += 1;
                tongDoanhThu += tongTienThanhToan;
                cout << "\n============ HOA DON ============" << endl;
                for (int i = 1; i <= soLuongMatHang; i++){
                    cout << tenHang[i] << "         " << donGia[i] << " x " << soLuong[i] << " = " << donGia[i] * soLuong[i] << endl;
                }
                cout << "---------------------------------" << endl;
                cout << "Tong tien hang:  " << tongTienBanDau << endl;
                cout << "Giam gia:        " << tongTienBanDau * mucGiam << endl;
                cout << "Sau giam gia:    " << tongTienSauGiam << endl;
                cout << "VAT (8%):        " << tongTienSauGiam * VAT << endl;
                cout << "---------------------------------" << endl;
                cout << "TONG THANH TOAN: " << tongTienThanhToan << endl;
                cout << "=================================" << endl;
                tongTienBanDau = 0;
                tongTienSauGiam = 0;
                tongTienThanhToan = 0;
                break;
            case 2:
                cout << "\n=== Bang gia tham khao ===" << endl;
                cout << "1.GaoST25        | 180000" << endl;
                cout << "2.Nuocmam        | 65000" << endl;
                cout << "3.Nuocloc        | 10000" << endl;
                cout << "4.Suachua (1 vi) | 30000" << endl;
                cout << "5.Thitlon (1kg)  | 170000" << endl;
                break;
            case 3:
                if (soHoaDon == 0) {
                    cout << "Chua co hoa don nao trong ca nay" << endl;
                } else {
                    cout << "So hoa don: " << soHoaDon << endl;
                    cout << "Tong doanh thu: " << tongDoanhThu << endl;
                    cout << "Trung binh moi hoa don: " << tongDoanhThu / soHoaDon << endl;
                }
                break;
            case 0:
                cout << "Cam on quy khach. Hen gap lai!" << endl;
                if (soHoaDon == 0) {
                    cout << "Chua co hoa don nao trong ca nay" << endl;
                } else {
                    cout << "So hoa don: " << soHoaDon << endl;
                    cout << "Tong doanh thu: " << tongDoanhThu << endl;
                    cout << "Trung binh moi hoa don: " << tongDoanhThu / soHoaDon << endl;
                }
                break;
            default:
                cout << "Lua chon khong hop le!";
                break;
        }
    } while (luaChon != 0);
    return 0;
}