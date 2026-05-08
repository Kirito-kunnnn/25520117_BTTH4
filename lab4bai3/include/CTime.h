#ifndef CTIME_H
#define CTIME_H

#include <iostream>

class CTime {
private:
    int gio;
    int phut;
    int giay;

    void ChuanHoa();

public:

    // Constructor
    CTime(int h = 0, int p = 0, int s = 0);

    // Cộng / trừ số giây
    CTime operator + (int x);
    CTime operator - (int x);

    // ++ và --
    CTime operator ++ ();      // tiền tố
    CTime operator ++ (int);   // hậu tố

    CTime operator -- ();
    CTime operator -- (int);

    // Nhập xuất
    friend std::istream& operator >> (std::istream& in, CTime& t);
    friend std::ostream& operator << (std::ostream& out, const CTime& t);
};

#endif
