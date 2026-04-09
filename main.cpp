#include "ThoiGian.h"
#include <iostream>
using namespace std;
int main()
{
    ThoiGian tg;
    tg.Nhap();
    tg.Xuat();
    tg.TinhCongThemMotGiay();
    cout<<"Sau khi cong them mot giay: "<<endl;
    tg.Xuat();
    return 0;
}