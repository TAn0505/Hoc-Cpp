#include <iostream>
#include <string>
using namespace std;
//Đề bài: Viết chương trình (file baitap2.cpp) nhập số nguyên dương N. Dùng vòng lặp for duyệt từ 1 đến N, dùng continue để bỏ qua các số không chia hết cho 3, sau đó in ra: số lượng các số chia hết cho 3 và tổng của chúng.
int main(){
    int N;
    cout << "Nhap so nguyen duong N: ";
    cin >> N;
    int soLuong = 0;
    int tong = 0;
    if (N <= 0){
        cout << "So nguyen duong khong hop le. Vui long nhap lai !";
    } else {
        for (int i = 1; i <= N; i++){
            if (i % 3 != 0) continue;
            soLuong = soLuong + 1;
            tong = tong + i;
        }
    }
    cout << "So luong cac so chia het cho 3 la: " << soLuong << endl;
    cout << "Tong cac so chia het cho 3 la: " << tong;
    return 0;
}