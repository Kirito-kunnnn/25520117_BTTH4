#include "PhanSo.h"

int main() {

    PhanSo ps1, ps2;

    cout << "Nhap phan so thu 1:\n";
    cin >> ps1;

    cout << "\nNhap phan so thu 2:\n";
    cin >> ps2;

    cout << "\nPhan so thu 1: " << ps1 << endl;
    cout << "Phan so thu 2: " << ps2 << endl;

    // Cộng
    cout << "\nTong: " << ps1 + ps2 << endl;

    // Trừ
    cout << "Hieu: " << ps1 - ps2 << endl;

    // Nhân
    cout << "Tich: " << ps1 * ps2 << endl;

    // Chia
    cout << "Thuong: " << ps1 / ps2 << endl;

    // So sánh
    if (ps1 == ps2)
        cout << "\nHai phan so bang nhau\n";
    else
        cout << "\nHai phan so khac nhau\n";

    return 0;
}
