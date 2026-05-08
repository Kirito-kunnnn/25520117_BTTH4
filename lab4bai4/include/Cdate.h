#ifndef CDATE_H
#define CDATE_H

#include <iostream>

class CDate {
private:
    int ngay;
    int thang;
    int nam;

    bool NamNhuan(int y) const;
    int SoNgayTrongThang(int m, int y) const;

public:

    // Constructor
    CDate(int d = 1, int m = 1, int y = 2000);

    // ++ và --
    CDate operator ++ ();
    CDate operator ++ (int);

    CDate operator -- ();
    CDate operator -- (int);

    // Cộng / trừ số ngày
    CDate operator + (int days);
    CDate operator - (int days);

    // Khoảng cách giữa 2 ngày
    int operator - (const CDate& other);

    // Chuyển ngày thành tổng số ngày
    int ToDays() const;

    // Nhập xuất
    friend std::istream& operator >> (std::istream& in, CDate& d);
    friend std::ostream& operator << (std::ostream& out, const CDate& d);
};

#endif
