#include "SoPhuc.h"

int main() {

    SoPhuc sp1, sp2;

    cout << "Nhap so phuc thu 1:\n";
    cin >> sp1;

    cout << "\nNhap so phuc thu 2:\n";
    cin >> sp2;

    cout << "\nSo phuc thu 1: " << sp1 << endl;
    cout << "So phuc thu 2: " << sp2 << endl;

    // Phép cộng
    cout << "\nTong: " << sp1 + sp2 << endl;

    // Phép trừ
    cout << "Hieu: " << sp1 - sp2 << endl;

    // Phép nhân
    cout << "Tich: " << sp1 * sp2 << endl;

    // Phép chia
    cout << "Thuong: " << sp1 / sp2 << endl;

    // So sánh
    if (sp1 == sp2)
        cout << "\nHai so phuc bang nhau\n";
    else
        cout << "\nHai so phuc khac nhau\n";

    return 0;
}
