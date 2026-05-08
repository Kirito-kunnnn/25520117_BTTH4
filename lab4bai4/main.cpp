#include "CDate.h"
#include <iostream>

using namespace std;

int main() {

    CDate d1, d2;

    cout << "Nhap ngay thu 1:\n";
    cin >> d1;

    cout << "\nNhap ngay thu 2:\n";
    cin >> d2;

    cout << "\nNgay thu 1: " << d1 << endl;
    cout << "Ngay thu 2: " << d2 << endl;

    // ++
    ++d1;
    cout << "\nSau ++d1: " << d1 << endl;

    // --
    --d1;
    cout << "Sau --d1: " << d1 << endl;

    // Cộng ngày
    cout << "\nThem 30 ngay: " << d1 + 30 << endl;

    // Trừ ngày
    cout << "Bot 15 ngay: " << d1 - 15 << endl;

    // Khoảng cách giữa 2 ngày
    int kc = d2 - d1;

    cout << "\nKhoang cach giua 2 ngay: ";
    cout << kc << " ngay\n";

    // =========================
    // Bài toán lãi suất ngân hàng
    // =========================

    double tienGui;
    double laiSuat;

    cout << "\nNhap so tien gui: ";
    cin >> tienGui;

    cout << "Nhap lai suat (%/nam): ";
    cin >> laiSuat;

    int soNgay = d2 - d1;

    double tienLai =
        tienGui * (laiSuat / 100) * soNgay / 365;

    cout << "\nSo ngay gui: " << soNgay << " ngay\n";

    cout << "Tien lai nhan duoc: ";
    cout << tienLai << endl;

    return 0;
}
