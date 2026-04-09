#include "ThoiGian.h"
#include <iostream>
using namespace std;
void ThoiGian::Nhap() // Nhap thoi gian tu ban phim
{
    cout << "Nhap gio: ";
    cin >> iGio;
    cout << "Nhap phut: ";
    cin >> iPhut;
    cout << "Nhap giay: ";
    cin >> iGiay;
    if (iGio < 0 || iGio > 23 || iPhut < 0 || iPhut > 59 || iGiay < 0 || iGiay > 59) { // Kiem tra tinh hop le cua thoi gian
        cout << "Thoi gian khong hop le. Vui long nhap lai." << endl;
        Nhap();
    }
}
void ThoiGian::Xuat() // Xuat thoi gian
{
    cout << "Thoi gian: ";
    if (iGio < 10) cout << "0"; // In them so 0 truoc gio neu nho hon 10
    cout << iGio << ":";
    if (iPhut < 10) cout << "0"; // In them so 0 truoc phut neu nho hon 10
    cout << iPhut << ":";
    if (iGiay < 10) cout << "0"; // In them so 0 truoc giay neu nho hon 10
    cout << iGiay << endl;
}
void ThoiGian::TinhCongThemMotGiay(){ // Tinh cong them mot giay
    iGiay++; 
    if(iGiay == 60){ // Neu giay vuot qua 59, reset ve 0 va tang phut
        iGiay = 0;
        iPhut++;
        if(iPhut == 60){ // Neu phut vuot qua 59, reset ve 0 va tang gio
            iPhut = 0;
            iGio++;
            if(iGio == 24){ // Neu gio vuot qua 23, reset ve 0
                iGio = 0;
            }
        }
    }
};

