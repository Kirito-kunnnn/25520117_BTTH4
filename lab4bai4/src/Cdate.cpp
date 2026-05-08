#include "CDate.h"

using namespace std;

// Constructor
CDate::CDate(int d, int m, int y) {

    ngay = d;
    thang = m;
    nam = y;
}

// Kiểm tra năm nhuận
bool CDate::NamNhuan(int y) const {

    return (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0));
}

// Số ngày trong tháng
int CDate::SoNgayTrongThang(int m, int y) const {

    int ngayTrongThang[] =
    { 31,28,31,30,31,30,31,31,30,31,30,31 };

    if (m == 2 && NamNhuan(y))
        return 29;

    return ngayTrongThang[m - 1];
}

// ++ tiền tố
CDate CDate::operator ++ () {

    ngay++;

    if (ngay > SoNgayTrongThang(thang, nam)) {

        ngay = 1;

        thang++;

        if (thang > 12) {
            thang = 1;
            nam++;
        }
    }

    return *this;
}

// ++ hậu tố
CDate CDate::operator ++ (int) {

    CDate temp = *this;

    ++(*this);

    return temp;
}

// -- tiền tố
CDate CDate::operator -- () {

    ngay--;

    if (ngay < 1) {

        thang--;

        if (thang < 1) {
            thang = 12;
            nam--;
        }

        ngay = SoNgayTrongThang(thang, nam);
    }

    return *this;
}

// -- hậu tố
CDate CDate::operator -- (int) {

    CDate temp = *this;

    --(*this);

    return temp;
}

// Cộng ngày
CDate CDate::operator + (int days) {

    CDate temp = *this;

    for (int i = 0; i < days; i++)
        ++temp;

    return temp;
}

// Trừ ngày
CDate CDate::operator - (int days) {

    CDate temp = *this;

    for (int i = 0; i < days; i++)
        --temp;

    return temp;
}

// Đổi sang tổng số ngày
int CDate::ToDays() const {

    int total = 0;

    for (int y = 1; y < nam; y++) {

        total += NamNhuan(y) ? 366 : 365;
    }

    for (int m = 1; m < thang; m++) {

        total += SoNgayTrongThang(m, nam);
    }

    total += ngay;

    return total;
}

// Khoảng cách giữa 2 ngày
int CDate::operator - (const CDate& other) {

    return ToDays() - other.ToDays();
}

// Nhập
istream& operator >> (istream& in, CDate& d) {

    cout << "Nhap ngay: ";
    in >> d.ngay;

    cout << "Nhap thang: ";
    in >> d.thang;

    cout << "Nhap nam: ";
    in >> d.nam;

    return in;
}

// Xuất
ostream& operator << (ostream& out, const CDate& d) {

    if (d.ngay < 10)
        out << "0";

    out << d.ngay << "/";

    if (d.thang < 10)
        out << "0";

    out << d.thang << "/";

    out << d.nam;

    return out;
}
