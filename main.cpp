#include <iostream>
#include <ctime>
#include <cstdlib>
#include "cArray.h"
using namespace std;

int main()
{
    // Lệnh khởi tạo random (seed) cho rand() để mỗi lần chạy chương trình sẽ ra y chang nhau
    srand(time(0));

    cArray arr;
    arr.TaoMangNgauNhien();

    cout << "\nMang vua tao: ";
    arr.Xuat();

    int x;
    cout << "\nNhap gia tri x can dem: ";
    cin >> x;
    cout << "So lan xuat hien cua " << x << " trong mang: "
         << arr.DemSoLanXuatHien(x) << endl;

    if (arr.KiemTraTangDan())
        cout << "Mang tang dan" << endl;
    else
        cout << "Mang khong tang dan" << endl;

    int minLe = arr.TimPhanLeNhoNhat();
    if (minLe == -1)
        cout << "Khong co phan le trong mang" << endl;
    else
        cout << "Phan le nho nhat trong mang: " << minLe << endl;

    int maxNT = arr.TimSoNguyenToLonNhat();
    if (maxNT == -1)
        cout << "Khong co so nguyen to trong mang" << endl;
    else
        cout << "So nguyen to lon nhat trong mang: " << maxNT << endl;

    arr.SapXepTangDan();
    cout << "\nMang sau khi sap xep tang dan: ";
    arr.Xuat();

    arr.SapXepGiamDan();
    cout << "Mang sau khi sap xep giam dan: ";
    arr.Xuat();

    return 0;
}
