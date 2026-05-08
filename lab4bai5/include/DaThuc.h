#ifndef DATHUC_H
#define DATHUC_H

class DaThuc {
private:
    int bac;
    float* heSo;

public:
    // Constructor
    DaThuc();
    DaThuc(int bac);
    DaThuc(const DaThuc& dt);

    // Destructor
    ~DaThuc();

    // Nhap xuat
    void Nhap();
    void Xuat() const;

    // Tinh gia tri da thuc
    float TinhGiaTri(float x) const;

    // Dao ham
    DaThuc DaoHam() const;

    // Toan tu
    DaThuc operator+(const DaThuc& dt) const;
    DaThuc operator-(const DaThuc& dt) const;
    DaThuc operator*(const DaThuc& dt) const;

    // Gan
    DaThuc& operator=(const DaThuc& dt);
};

#endif
