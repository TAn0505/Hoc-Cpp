#include <iostream>
#include <string>
using namespace std;
int main() {
    int tongTheoHang = 0;
    int tongTheoCot = 0;
    int m, n;
    cout << "Nhap so hang ban muon co trong ma tran: ";
    cin >> m;
    cout << "Nhap so cot ban muon co trong ma tran: ";
    cin >> n;
    int a[m][n];
    cout << "Nhap cac phan tu trong ma tran ban muon." << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            tongTheoHang += a[i][j];
        }
        cout << "Tong theo hang " << i + 1 << " cua ma tran la: " << tongTheoHang << endl;
        tongTheoHang = 0;
    }
    for (int j = 0; j < n; j++){
        for (int i = 0; i < m; i++){
            tongTheoCot += a[i][j];
        }
        cout << "Tong theo cot " << j + 1 << " cua ma tran la: " << tongTheoCot << endl;
        tongTheoCot = 0;
    }
    return 0;
}