#include "SoPhuc.h"

// Constructor
SoPhuc::SoPhuc(double t, double a) {
    thuc = t;
    ao = a;
}

// Phép cộng
SoPhuc SoPhuc::operator + (const SoPhuc& sp) {
    return SoPhuc(thuc + sp.thuc, ao + sp.ao);
}

// Phép trừ
SoPhuc SoPhuc::operator - (const SoPhuc& sp) {
    return SoPhuc(thuc - sp.thuc, ao - sp.ao);
}

// Phép nhân
SoPhuc SoPhuc::operator * (const SoPhuc& sp) {
    double t = thuc * sp.thuc - ao * sp.ao;
    double a = thuc * sp.ao + ao * sp.thuc;

    return SoPhuc(t, a);
}

// Phép chia
SoPhuc SoPhuc::operator / (const SoPhuc& sp) {

    double mau = sp.thuc * sp.thuc + sp.ao * sp.ao;

    double t = (thuc * sp.thuc + ao * sp.ao) / mau;
    double a = (ao * sp.thuc - thuc * sp.ao) / mau;

    return SoPhuc(t, a);
}

// So sánh bằng
bool SoPhuc::operator == (const SoPhuc& sp) {
    return (thuc == sp.thuc && ao == sp.ao);
}

// So sánh khác
bool SoPhuc::operator != (const SoPhuc& sp) {
    return !(*this == sp);
}

// Nhập
istream& operator >> (istream& in, SoPhuc& sp) {

    cout << "Nhap phan thuc: ";
    in >> sp.thuc;

    cout << "Nhap phan ao: ";
    in >> sp.ao;

    return in;
}

// Xuất
ostream& operator << (ostream& out, const SoPhuc& sp) {

    // Nếu phần ảo = 0 -> chỉ in số thực
    if (sp.ao == 0) {
        out << sp.thuc;
    }

    // Nếu phần thực = 0
    else if (sp.thuc == 0) {
        out << sp.ao << "i";
    }

    // Nếu phần ảo dương
    else if (sp.ao > 0) {
        out << sp.thuc << " + " << sp.ao << "i";
    }

    // Nếu phần ảo âm
    else {
        out << sp.thuc << " - " << -sp.ao << "i";
    }

    return out;
}
