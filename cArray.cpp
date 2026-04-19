#include "cArray.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Hàm thiết lập mảng rỗng
cArray::cArray()
{
    n = 0;
    for (int i = 0; i < 100; i++)
        a[i] = 0;
}

// Hàm tạo mảng ngẫu nhiên gồm n phần tử
void cArray::TaoMangNgauNhien()
{
    cout << "Nhap n: ";
    cin >> n;

    for (int i = 0; i < n; i++)
        // Chia dư 100 vì nếu rand() không thì sẽ các số rất khó kiểm tra test case
        a[i] = rand() % 100;
}

// Hàm xuất các phần tử của mảng
void cArray::Xuat()
{
    if (n <= 0)
    {
        cout << "Mang rong\n";
        return;
    }
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// Hàm đếm số lần xuất hiện của x trong mảng
int cArray::DemSoLanXuatHien(int x)
{
    if (n <= 0) return 0;
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            dem++;
    return dem;
}

// Hàm kiểm tra mảng có tăng dần hay không
bool cArray::KiemTraTangDan()
{
    if (n <= 1) return true; // mảng rỗng hoặc 1 phần tử
    for (int i = 0; i < n - 1; i++)
        if (a[i] > a[i+1])
            return false;
    return true;
}

// Hàm kiểm tra số nguyên tố
bool cArray::LaSoNguyenTo(int x)
{
    if(x < 2) return false;
    for (int  i = 2;  i*i <= x;i++)
        if (x%i == 0) return false;

    return true;

}

// Hàm tìm phần tử lẻ nhỏ nhất trong mảng
int cArray::TimPhanLeNhoNhat()
{
    if (n == 0) return -1;
    int minnum = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
    {minnum = a[i]; break;}

    // Do có khi mảng không có số lẻ nên sẻ return -1
    if (minnum == 0) return -1;

    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            minnum = min(a[i],minnum);
        }
    }

    return minnum;
}

// Hàm tìm số nguyên tố lớn nhất trong mảng
int cArray::TimSoNguyenToLonNhat()
{
    if (n == 0) return -1;
    int maxnum = -1;

    for (int i = 0; i < n; i++)
    {
        if (LaSoNguyenTo(a[i]))
        {
            if (a[i] > maxnum)
                maxnum = a[i];
        }
    }

    return maxnum;
}

// Hàm sắp xếp mảng tăng dần
// Dùng Selection Sort
void cArray::SapXepTangDan()
{
    if (n <= 0) {cout<<endl;return;}
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}

// Hàm sắp xếp mảng giảm dần
// Dùng Selection Sort
void cArray::SapXepGiamDan()
{
    if (n <= 0) return;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
}
