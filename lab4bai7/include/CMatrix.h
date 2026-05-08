#ifndef CMATRIX_H
#define CMATRIX_H

#include "CVector.h"

class CMatrix {
private:
    int dong;
    int cot;
    float** data;

public:
    // Constructor
    CMatrix();
    CMatrix(int dong, int cot);
    CMatrix(const CMatrix& m);

    // Destructor
    ~CMatrix();

    // Toan tu gan
    CMatrix& operator=(const CMatrix& m);

    // Nhap xuat
    void Nhap();
    void Xuat() const;

    // Toan tu
    CMatrix operator+(const CMatrix& m) const;
    CMatrix operator-(const CMatrix& m) const;
    CMatrix operator*(const CMatrix& m) const;

    // Tich ma tran voi vector
    CVector operator*(const CVector& v) const;
};

#endif
