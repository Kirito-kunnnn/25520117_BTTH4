#ifndef SOPHUC_H
#define SOPHUC_H

#include <iostream>
using namespace std;

class SoPhuc {
private:
    double thuc;
    double ao;

public:
    // Constructor duy nhất
    SoPhuc(double t = 0, double a = 0);

    // Các phép toán
    SoPhuc operator + (const SoPhuc& sp);
    SoPhuc operator - (const SoPhuc& sp);
    SoPhuc operator * (const SoPhuc& sp);
    SoPhuc operator / (const SoPhuc& sp);

    bool operator == (const SoPhuc& sp);
    bool operator != (const SoPhuc& sp);

    // Nhập xuất
    friend istream& operator >> (istream& in, SoPhuc& sp);
    friend ostream& operator << (ostream& out, const SoPhuc& sp);
};

#endif
