#include <iostream>

using namespace std;

int main() {
    float chieu_dai, chieu_rong, dien_tich, chu_vi;

    cout << "Nhap chieu dai: ";
    cin >> chieu_dai;
    cout << "Nhap chieu rong: ";
    cin >> chieu_rong;

    chu_vi = (chieu_dai + chieu_rong) * 2;
    dien_tich = chieu_dai * chieu_rong;

    cout << "Dien tich hinh chu nhat: " << dien_tich << endl;
    cout << "Chu vi hinh chu nhat: " << chu_vi << endl;

    return 0;
}