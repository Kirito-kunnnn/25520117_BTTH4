#include <iostream>
#include "CVector.h"

using namespace std;

int main() {

    CVector v1, v2;

    cout << "Nhap vector thu 1:\n";
    v1.Nhap();

    cout << "\nNhap vector thu 2:\n";
    v2.Nhap();

    cout << "\nVector 1: ";
    v1.Xuat();

    cout << "\nVector 2: ";
    v2.Xuat();

    // Cong
    CVector tong = v1 + v2;

    cout << "\n\nTong hai vector: ";
    tong.Xuat();

    // Tru
    CVector hieu = v1 - v2;

    cout << "\nHieu hai vector: ";
    hieu.Xuat();

    // Nhan voi scalar
    float k;

    cout << "\n\nNhap so thuc k: ";
    cin >> k;

    CVector tich = v1 * k;

    cout << "Vector sau khi nhan k: ";
    tich.Xuat();

    // Do dai
    cout << "\n\nDo dai vector 1 = "
         << v1.DoDai();

    // Tich vo huong
    cout << "\nTich vo huong = "
         << v1.TichVoHuong(v2);

    return 0;
}
