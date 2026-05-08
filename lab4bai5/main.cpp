#include <iostream>
#include "DaThuc.h"

using namespace std;

int main() {

    DaThuc dt1, dt2;

    cout << "Nhap da thuc thu 1:\n";
    dt1.Nhap();

    cout << "\nNhap da thuc thu 2:\n";
    dt2.Nhap();

    cout << "\nDa thuc 1: ";
    dt1.Xuat();

    cout << "Da thuc 2: ";
    dt2.Xuat();

    // Cong
    DaThuc tong = dt1 + dt2;
    cout << "\nTong hai da thuc: ";
    tong.Xuat();

    // Tru
    DaThuc hieu = dt1 - dt2;
    cout << "Hieu hai da thuc: ";
    hieu.Xuat();

    // Nhan
    DaThuc tich = dt1 * dt2;
    cout << "Tich hai da thuc: ";
    tich.Xuat();

    // Dao ham
    DaThuc daoHam = dt1.DaoHam();
    cout << "\nDao ham cua da thuc 1: ";
    daoHam.Xuat();

    // Tinh gia tri
    float x;
    cout << "\nNhap x: ";
    cin >> x;

    cout << "Gia tri da thuc 1 tai x = "
         << x << " la: "
         << dt1.TinhGiaTri(x);

    return 0;
}
