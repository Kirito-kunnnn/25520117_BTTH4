#include "CVector.h"
#include <iostream>

using namespace std;

// Constructor
CVector::CVector() {
    n = 0;
    data = NULL;
}

CVector::CVector(int n) {
    this->n = n;

    data = new float[n];

    for (int i = 0; i < n; i++) {
        data[i] = 0;
    }
}

// Copy constructor
CVector::CVector(const CVector& v) {
    n = v.n;

    data = new float[n];

    for (int i = 0; i < n; i++) {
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

        n = v.n;

        data = new float[n];

        for (int i = 0; i < n; i++) {
            data[i] = v.data[i];
        }
    }

    return *this;
}

// Nhap
void CVector::Nhap() {

    cout << "Nhap so chieu vector: ";
    cin >> n;

    delete[] data;

    data = new float[n];

    for (int i = 0; i < n; i++) {
        cout << "data[" << i << "] = ";
        cin >> data[i];
    }
}

// Xuat
void CVector::Xuat() const {

    cout << "(";

    for (int i = 0; i < n; i++) {

        cout << data[i];

        if (i != n - 1)
            cout << ", ";
    }

    cout << ")";
}

// Getter
int CVector::LaySoChieu() const {
    return n;
}

float CVector::LayGiaTri(int i) const {
    return data[i];
}

void CVector::GanGiaTri(int i, float value) {
    data[i] = value;
}
