#include "CVector.h"
#include <iostream>
#include <cmath>

using namespace std;

// Constructor mac dinh
CVector::CVector() {
    soChieu = 0;
    data = NULL;
}

// Constructor co tham so
CVector::CVector(int n) {
    soChieu = n;
    data = new float[soChieu];

    for (int i = 0; i < soChieu; i++) {
        data[i] = 0;
    }
}

// Copy constructor
CVector::CVector(const CVector& v) {
    soChieu = v.soChieu;

    data = new float[soChieu];

    for (int i = 0; i < soChieu; i++) {
        data[i] = v.data[i];
    }
}

// Destructor
CVector::~CVector() {
    delete[] data;
}

// Toan tu gan
CVector& CVector::operator=(const CVector& v) {

    if (this != &v) {

        delete[] data;

        soChieu = v.soChieu;

        data = new float[soChieu];

        for (int i = 0; i < soChieu; i++) {
            data[i] = v.data[i];
        }
    }

    return *this;
}

// Nhap
void CVector::Nhap() {

    cout << "Nhap so chieu vector: ";
    cin >> soChieu;

    delete[] data;
    data = new float[soChieu];

    for (int i = 0; i < soChieu; i++) {
        cout << "Thanh phan [" << i << "] = ";
        cin >> data[i];
    }
}

// Xuat
void CVector::Xuat() const {

    cout << "(";

    for (int i = 0; i < soChieu; i++) {

        cout << data[i];

        if (i != soChieu - 1)
            cout << ", ";
    }

    cout << ")";
}

// Do dai vector
float CVector::DoDai() const {

    float tong = 0;

    for (int i = 0; i < soChieu; i++) {
        tong += data[i] * data[i];
    }

    return sqrt(tong);
}

// Tich vo huong
float CVector::TichVoHuong(const CVector& v) const {

    if (soChieu != v.soChieu) {
        cout << "Khong cung so chieu!\n";
        return 0;
    }

    float tong = 0;

    for (int i = 0; i < soChieu; i++) {
        tong += data[i] * v.data[i];
    }

    return tong;
}

// Cong vector
CVector CVector::operator+(const CVector& v) const {

    CVector kq(soChieu);

    if (soChieu != v.soChieu) {
        cout << "Khong cung so chieu!\n";
        return kq;
    }

    for (int i = 0; i < soChieu; i++) {
        kq.data[i] = data[i] + v.data[i];
    }

    return kq;
}

// Tru vector
CVector CVector::operator-(const CVector& v) const {

    CVector kq(soChieu);

    if (soChieu != v.soChieu) {
        cout << "Khong cung so chieu!\n";
        return kq;
    }

    for (int i = 0; i < soChieu; i++) {
        kq.data[i] = data[i] - v.data[i];
    }

    return kq;
}

// Nhan vector voi so thuc
CVector CVector::operator*(float k) const {

    CVector kq(soChieu);

    for (int i = 0; i < soChieu; i++) {
        kq.data[i] = data[i] * k;
    }

    return kq;
}
