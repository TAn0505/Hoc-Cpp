#include <iostream>
#include <string>
using namespace std;
int main(){
    cout << "Chao mung ban da den may ban hang tu dong!" << endl;
    cout << "Cac mon an deu dong gia 30k" << endl;
    int luaChon;
    cout << "Hay cho biet do an ban muon (1-5): ";
    cin >> luaChon;
    switch (luaChon){
        case 1: cout << "Ban da chon burger\n";
        break;
        case 2: cout << "Ban da chon pho\n";
        break;
        case 3: cout << "Ban da chon com tam\n";
        break;
        case 4: cout << "Ban da chon ga ran\n";
        break;
        default: cout << "Ban da chon bun bo hue\n";
    }
    int tien;
    cout << "Cua ban het 30k. Hay gui tien vao (don vi dong).";
    cin >> tien;
    if (tien >= 30){
        cout << "Xin cam on quy khach !";
        int a = tien > 30 ? tien - 30 : 0;
        cout << "Tien thua cua quy khach la: " << a;
    } else {
        cout << "Xin loi quy khach so tien khong du chi tra !";
    }
    return 0;
}