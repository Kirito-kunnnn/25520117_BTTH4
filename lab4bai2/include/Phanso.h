#ifndef PHANSO_H
#define PHANSO_H

#include <iostream>
using namespace std;

class PhanSo {
private:
    int tu;
    int mau;

    void RutGon();

public:
    // Constructor duy nhất
    PhanSo(int t = 0, int m = 1);

    // Các phép toán
    PhanSo operator + (const PhanSo& ps);
    PhanSo operator - (const PhanSo& ps);
    PhanSo operator * (const PhanSo& ps);
    PhanSo operator / (const PhanSo& ps);

    bool operator == (const PhanSo& ps);
    bool operator != (const PhanSo& ps);

    // Nhập xuất
    friend istream& operator >> (istream& in, PhanSo& ps);
    friend ostream& operator << (ostream& out, const PhanSo& ps);
};

#endif
