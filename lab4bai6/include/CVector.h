#ifndef CVECTOR_H
#define CVECTOR_H

class CVector {
private:
    int soChieu;
    float* data;

public:
    // Constructor
    CVector();
    CVector(int n);
    CVector(const CVector& v);

    // Destructor
    ~CVector();

    // Toan tu gan
    CVector& operator=(const CVector& v);

    // Nhap xuat
    void Nhap();
    void Xuat() const;

    // Tinh do dai vector
    float DoDai() const;

    // Tich vo huong
    float TichVoHuong(const CVector& v) const;

    // Toan tu
    CVector operator+(const CVector& v) const;
    CVector operator-(const CVector& v) const;
    CVector operator*(float k) const;
};

#endif
