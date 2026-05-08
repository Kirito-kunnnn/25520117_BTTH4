#include "PhanSo.h"
#include <cmath>

// Hàm tìm UCLN
int UCLN(int a, int b) {
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    return a;
}

// Constructor
PhanSo::PhanSo(int t, int m) {

    tu = t;

    // Tránh mẫu = 0
    if (m == 0)
        mau = 1;
    else
        mau = m;

    RutGon();
}

// Rút gọn phân số
void PhanSo::RutGon() {

    int ucln = UCLN(tu, mau);

    tu /= ucln;
    mau /= ucln;

    // Đưa dấu âm lên tử
    if (mau < 0) {
        tu = -tu;
        mau = -mau;
    }
}

// Phép cộng
PhanSo PhanSo::operator + (const PhanSo& ps) {

    int t = tu * ps.mau + ps.tu * mau;
    int m = mau * ps.mau;

    return PhanSo(t, m);
}

// Phép trừ
PhanSo PhanSo::operator - (const PhanSo& ps) {

    int t = tu * ps.mau - ps.tu * mau;
    int m = mau * ps.mau;

    return PhanSo(t, m);
}

// Phép nhân
PhanSo PhanSo::operator * (const PhanSo& ps) {

    return PhanSo(tu * ps.tu, mau * ps.mau);
}

// Phép chia
PhanSo PhanSo::operator / (const PhanSo& ps) {

    return PhanSo(tu * ps.mau, mau * ps.tu);
}

// So sánh bằng
bool PhanSo::operator == (const PhanSo& ps) {

    return (tu == ps.tu && mau == ps.mau);
}

// So sánh khác
bool PhanSo::operator != (const PhanSo& ps) {

    return !(*this == ps);
}

// Nhập
istream& operator >> (istream& in, PhanSo& ps) {

    cout << "Nhap tu so: ";
    in >> ps.tu;

    cout << "Nhap mau so: ";
    in >> ps.mau;

    // Tránh mẫu bằng 0
    while (ps.mau == 0) {
        cout << "Mau so phai khac 0. Nhap lai: ";
        in >> ps.mau;
    }

    ps.RutGon();

    return in;
}

// Xuất
ostream& operator << (ostream& out, const PhanSo& ps) {

    // Nếu mẫu = 1 -> số nguyên
    if (ps.mau == 1) {
        out << ps.tu;
    }
    else {
        out << ps.tu << "/" << ps.mau;
    }

    return out;
}
