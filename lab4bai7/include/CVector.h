#ifndef CVECTOR_H
#define CVECTOR_H

class CVector {
private:
    int n;
    float* data;

public:
    CVector();
    CVector(int n);
    CVector(const CVector& v);

    ~CVector();

    CVector& operator=(const CVector& v);

    void Nhap();
    void Xuat() const;

    int LaySoChieu() const;
    float LayGiaTri(int i) const;
    void GanGiaTri(int i, float value);
};

#endif
