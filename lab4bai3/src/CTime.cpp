#include "CTime.h"

using namespace std;

// Constructor
CTime::CTime(int h, int p, int s) {

    gio = h;
    phut = p;
    giay = s;

    ChuanHoa();
}

// Chuẩn hóa thời gian
void CTime::ChuanHoa() {

    int tongGiay;

    tongGiay = gio * 3600 + phut * 60 + giay;

    // Đồng hồ 24h
    tongGiay %= 86400;

    if (tongGiay < 0)
        tongGiay += 86400;

    gio = tongGiay / 3600;

    tongGiay %= 3600;

    phut = tongGiay / 60;

    giay = tongGiay % 60;
}

// Cộng giây
CTime CTime::operator + (int x) {

    CTime temp(gio, phut, giay);

    temp.giay += x;

    temp.ChuanHoa();

    return temp;
}

// Trừ giây
CTime CTime::operator - (int x) {

    CTime temp(gio, phut, giay);

    temp.giay -= x;

    temp.ChuanHoa();

    return temp;
}

// ++ tiền tố
CTime CTime::operator ++ () {

    giay++;

    ChuanHoa();

    return *this;
}

// ++ hậu tố
CTime CTime::operator ++ (int) {

    CTime temp = *this;

    giay++;

    ChuanHoa();

    return temp;
}

// -- tiền tố
CTime CTime::operator -- () {

    giay--;

    ChuanHoa();

    return *this;
}

// -- hậu tố
CTime CTime::operator -- (int) {

    CTime temp = *this;

    giay--;

    ChuanHoa();

    return temp;
}

// Nhập
istream& operator >> (istream& in, CTime& t) {

    cout << "Nhap gio: ";
    in >> t.gio;

    cout << "Nhap phut: ";
    in >> t.phut;

    cout << "Nhap giay: ";
    in >> t.giay;

    t.ChuanHoa();

    return in;
}

// Xuất
ostream& operator << (ostream& out, const CTime& t) {

    if (t.gio < 10)
        out << "0";

    out << t.gio << ":";

    if (t.phut < 10)
        out << "0";

    out << t.phut << ":";

    if (t.giay < 10)
        out << "0";

    out << t.giay;

    return out;
}
