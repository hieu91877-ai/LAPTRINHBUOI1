#include <iostream>
using namespace std;
int main() {
    int h, lx, tongtien;
    int chon;

    cout << "================================" << endl;
    cout << "1. tinh phi gui xe" << endl;
    cout << "0. ko tinh phi gui xe" << endl;
    cout << "================================" << endl;
    cout << "Nhap lua chon cua ban: ";

    if (!(cin >> chon)) {
        cout << "Lua chon khong hop le" << endl;
        return 1;
    }

    if (chon == 0) {
        cout << "Ban khong tinh phi gui xe,cam on ban da su dung dich vu" << endl;
        return 0;
    }

    if (chon != 1) {
        cout << "Lua chon khong hop le" << endl;
        return 1;
    }

    cout << "Nhap so gio: ";
    if (!(cin >> h) || h < 1 || h > 24) {
        cout << "So gio khong hop le" << endl;
        return 1;
    }

    cout << "1. Xe may" << endl;
    cout << "2. O to" << endl;
    cout << "Nhap loai xe: ";

    if (!(cin >> lx)) {
        cout << "Loai xe khong hop le" << endl;
        return 1;
    }

    if (lx == 1) {
        if (h <= 2)
            tongtien = 5000;
        else
            tongtien = 5000 + (h - 2) * 3000;
    } else if (lx == 2) {
        if (h <= 2)
            tongtien = 10000;
        else
            tongtien = 10000 + (h - 2) * 6000;
    } else {
        cout << "Loai xe khong hop le" << endl;
        return 1;
    }

    if (h >= 8)
        tongtien = tongtien * 90 / 100;

    cout << "Tong tien phai tra la: " << tongtien << endl;
    return 0;
}
