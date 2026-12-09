#include <iostream>
#include <string>
using namespace std;
int main(){
    int N;
    cout << "Nhap so nguyen N (0 <= N <= 12): ";
    cin >> N;
    int giaiThua = 1;
    if (N < 0 || N > 12){
        cout << "So nguyen N khong hop le. Vui long nhap lai !";
    } else if (N == 0) {
        cout << "0! = 1";
    } else {
        for (int i = 1; i <= N; i++){
            giaiThua = giaiThua * i;
        }
                cout << N <<"! = " << giaiThua << endl;
    }
    return 0;
}