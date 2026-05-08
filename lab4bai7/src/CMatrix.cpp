#include "CMatrix.h"
#include <iostream>

using namespace std;

// Constructor
CMatrix::CMatrix() {
    dong = 0;
    cot = 0;
    data = NULL;
}

CMatrix::CMatrix(int dong, int cot) {

    this->dong = dong;
    this->cot = cot;

    data = new float*[dong];

    for (int i = 0; i < dong; i++) {

        data[i] = new float[cot];

        for (int j = 0; j < cot; j++) {
            data[i][j] = 0;
        }
    }
}

// Copy constructor
CMatrix::CMatrix(const CMatrix& m) {

    dong = m.dong;
    cot = m.cot;

    data = new float*[dong];

    for (int i = 0; i < dong; i++) {

        data[i] = new float[cot];

        for (int j = 0; j < cot; j++) {
            data[i][j] = m.data[i][j];
        }
    }
}

// Destructor
CMatrix::~CMatrix() {

    for (int i = 0; i < dong; i++) {
        delete[] data[i];
    }

    delete[] data;
}

// Toan tu gan
CMatrix& CMatrix::operator=(const CMatrix& m) {

    if (this != &m) {

        for (int i = 0; i < dong; i++) {
            delete[] data[i];
        }

        delete[] data;

        dong = m.dong;
        cot = m.cot;

        data = new float*[dong];

        for (int i = 0; i < dong; i++) {

            data[i] = new float[cot];

            for (int j = 0; j < cot; j++) {
                data[i][j] = m.data[i][j];
            }
        }
    }

    return *this;
}

// Nhap
void CMatrix::Nhap() {

    cout << "Nhap so dong: ";
    cin >> dong;

    cout << "Nhap so cot: ";
    cin >> cot;

    data = new float*[dong];

    for (int i = 0; i < dong; i++) {

        data[i] = new float[cot];

        for (int j = 0; j < cot; j++) {

            cout << "a[" << i << "][" << j << "] = ";
            cin >> data[i][j];
        }
    }
}

// Xuat
void CMatrix::Xuat() const {

    for (int i = 0; i < dong; i++) {

        for (int j = 0; j < cot; j++) {
            cout << data[i][j] << "\t";
        }

        cout << endl;
    }
}

// Cong ma tran
CMatrix CMatrix::operator+(const CMatrix& m) const {

    CMatrix kq(dong, cot);

    if (dong != m.dong || cot != m.cot) {
        cout << "Khong cung kich thuoc!\n";
        return kq;
    }

    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            kq.data[i][j] = data[i][j] + m.data[i][j];
        }
    }

    return kq;
}

// Tru ma tran
CMatrix CMatrix::operator-(const CMatrix& m) const {

    CMatrix kq(dong, cot);

    if (dong != m.dong || cot != m.cot) {
        cout << "Khong cung kich thuoc!\n";
        return kq;
    }

    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            kq.data[i][j] = data[i][j] - m.data[i][j];
        }
    }

    return kq;
}

// Nhan hai ma tran
CMatrix CMatrix::operator*(const CMatrix& m) const {

    CMatrix kq(dong, m.cot);

    if (cot != m.dong) {
        cout << "Khong the nhan hai ma tran!\n";
        return kq;
    }

    for (int i = 0; i < dong; i++) {

        for (int j = 0; j < m.cot; j++) {

            for (int k = 0; k < cot; k++) {

                kq.data[i][j] += data[i][k] * m.data[k][j];
            }
        }
    }

    return kq;
}

// Nhan ma tran voi vector
CVector CMatrix::operator*(const CVector& v) const {

    CVector kq(dong);

    if (cot != v.LaySoChieu()) {

        cout << "Khong the nhan ma tran voi vector!\n";
        return kq;
    }

    for (int i = 0; i < dong; i++) {

        float tong = 0;

        for (int j = 0; j < cot; j++) {

            tong += data[i][j] * v.LayGiaTri(j);
        }

        kq.GanGiaTri(i, tong);
    }

    return kq;
}
