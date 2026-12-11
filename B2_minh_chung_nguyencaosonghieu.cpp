#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int so_luong;
    double don_gia, tam_tinh, vat, tong;

    cout << "Nhap so luong q (1 den 100): ";
    cin >> so_luong;
    cout << "Nhap don gia p (>= 0): ";
    cin >> don_gia;

    tam_tinh = (int)(so_luong * don_gia); // LOI CO Y: ep kieu int lam mat phan thap phan cua S
    vat = 0.08 * tam_tinh;
    tong = tam_tinh + vat;

    cout << fixed << setprecision(2);
    cout << "Tam tinh S: " << tam_tinh << endl;
    cout << "Thue VAT 8%: " << vat << endl;
    cout << "Tong T: " << tong << endl;

    return 0;
}