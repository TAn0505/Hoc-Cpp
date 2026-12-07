#include <iostream>
#include <string>
using namespace std;
int main(){
    int a, b;
    cout << "So a la: ";
    cin >> a;
    cout << "So b la: ";
    cin >> b;
    int max = (a > b) ? a : b;
    cout << "So lon nhat la: " << max << endl;
    return 0;
}