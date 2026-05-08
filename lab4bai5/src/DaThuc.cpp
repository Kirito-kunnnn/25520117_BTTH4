#include "DaThuc.h"
#include <iostream>
#include <cmath>

using namespace std;

// Constructor mac dinh
DaThuc::DaThuc() {
    bac = 0;
    heSo = new float[1];
    heSo[0] = 0;
}

// Constructor co tham so
DaThuc::DaThuc(int bac) {
    this->bac = bac;
    heSo = new float[bac + 1];

    for (int i = 0; i <= bac; i++) {
        heSo[i] = 0;
    }
}

// Copy constructor
DaThuc::DaThuc(const DaThuc& dt) {
    bac = dt.bac;
    heSo = new float[bac + 1];

    for (int i = 0; i <= bac; i++) {
        heSo[i] = dt.heSo[i];
    }
}

// Destructor
DaThuc::~DaThuc() {
    delete[] heSo;
}

// Toan tu gan
DaThuc& DaThuc::operator=(const DaThuc& dt) {
    if (this != &dt) {
        delete[] heSo;

        bac = dt.bac;
        heSo = new float[bac + 1];

        for (int i = 0; i <= bac; i++) {
            heSo[i] = dt.heSo[i];
        }
    }

    return *this;
}

// Nhap
void DaThuc::Nhap() {
    cout << "Nhap bac da thuc: ";
    cin >> bac;

    delete[] heSo;
    heSo = new float[bac + 1];

    for (int i = bac; i >= 0; i--) {
        cout << "He so bac " << i << ": ";
        cin >> heSo[i];
    }
}

// Xuat
void DaThuc::Xuat() const {
    bool first = true;

    for (int i = bac; i >= 0; i--) {
        if (heSo[i] != 0) {

            if (!first && heSo[i] > 0)
                cout << " + ";

            if (heSo[i] < 0)
                cout << " - ";

            float giaTri = abs(heSo[i]);

            if (giaTri != 1 || i == 0)
                cout << giaTri;

            if (i > 0)
                cout << "x";

            if (i > 1)
                cout << "^" << i;

            first = false;
        }
    }

    if (first)
        cout << "0";

    cout << endl;
}

// Tinh gia tri
float DaThuc::TinhGiaTri(float x) const {
    float tong = 0;

    for (int i = 0; i <= bac; i++) {
        tong += heSo[i] * pow(x, i);
    }

    return tong;
}

// Dao ham
DaThuc DaThuc::DaoHam() const {
    if (bac == 0) {
        return DaThuc();
    }

    DaThuc kq(bac - 1);

    for (int i = 1; i <= bac; i++) {
        kq.heSo[i - 1] = heSo[i] * i;
    }

    return kq;
}

// Cong
DaThuc DaThuc::operator+(const DaThuc& dt) const {
    int maxBac = (bac > dt.bac) ? bac : dt.bac;

    DaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        float a = (i <= bac) ? heSo[i] : 0;
        float b = (i <= dt.bac) ? dt.heSo[i] : 0;

        kq.heSo[i] = a + b;
    }

    return kq;
}

// Tru
DaThuc DaThuc::operator-(const DaThuc& dt) const {
    int maxBac = (bac > dt.bac) ? bac : dt.bac;

    DaThuc kq(maxBac);

    for (int i = 0; i <= maxBac; i++) {
        float a = (i <= bac) ? heSo[i] : 0;
        float b = (i <= dt.bac) ? dt.heSo[i] : 0;

        kq.heSo[i] = a - b;
    }

    return kq;
}

// Nhan
DaThuc DaThuc::operator*(const DaThuc& dt) const {
    DaThuc kq(bac + dt.bac);

    for (int i = 0; i <= bac; i++) {
        for (int j = 0; j <= dt.bac; j++) {
            kq.heSo[i + j] += heSo[i] * dt.heSo[j];
        }
    }

    return kq;
}
