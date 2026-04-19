#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>
class cArray
{
    private:
        int a[100];
        int n;

    public:
        cArray();

        void TaoMangNgauNhien();
        void Xuat();

        int DemSoLanXuatHien(int x);
        bool KiemTraTangDan();

        int TimPhanLeNhoNhat();
        int TimSoNguyenToLonNhat();

        void SapXepTangDan();
        void SapXepGiamDan();

        bool LaSoNguyenTo(int x);
};

#endif // CARRAY_H
