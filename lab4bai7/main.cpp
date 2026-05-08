#include <iostream>
#include "CMatrix.h"
#include "CVector.h"

using namespace std;

int main() {

    CMatrix A, B;

    cout << "Nhap ma tran A:\n";
    A.Nhap();

    cout << "\nNhap ma tran B:\n";
    B.Nhap();

    cout << "\nMa tran A:\n";
    A.Xuat();

    cout << "\nMa tran B:\n";
    B.Xuat();

    // Cong
    CMatrix tong = A + B;

    cout << "\nTong hai ma tran:\n";
    tong.Xuat();

    // Tru
    CMatrix hieu = A - B;

    cout << "\nHieu hai ma tran:\n";
    hieu.Xuat();

    // Nhan hai ma tran
    CMatrix tich = A * B;

    cout << "\nTich hai ma tran:\n";
    tich.Xuat();

    // Vector
    CVector v;

    cout << "\nNhap vector:\n";
    v.Nhap();

    // Nhan ma tran voi vector
    CVector kq = A * v;

    cout << "\nKet qua A * v = ";
    kq.Xuat();

    return 0;
}
