//Nhập vào họ tên,năm sinh,điểm của 1 sinh viên
//xuẩt thông tin ra màn hình
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    string ho_ten;
    int tuoi;
    float diem;
    cout << "Nhap ho ten sinh vien: ";
    cin >> ho_ten;
    cout << "Nhap tuoi sinh vien: ";
    cin >> tuoi;
    cout << "Nhap diem sinh vien: ";
    cin >> diem;
    cout << "|Ho va ten sinh vien     |Tuoi sinh vien     |Diem sinh vien     |" << endl;
    cout << "|" << setw(15) << ho_ten << "|" << setw(20) << tuoi << "|" << setw(20) << diem << "|" << endl;
    return 0;
}

    