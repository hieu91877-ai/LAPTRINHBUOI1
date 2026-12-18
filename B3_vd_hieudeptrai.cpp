#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    string msv, ho_ten;
    float diem;
    cout << "Nhap ma sinh vien: ";
    getline (cin, msv);
    cout << "Nhap ho ten sinh vien: ";
    getline (cin, ho_ten);
    cout << "Nhap diem sinh vien: ";
    cin >> diem;
    cin.ignore(); // Bỏ qua ký tự newline còn lại trong bộ đệm sau khi nhập điểm
    cout << "|Ma sinh vien   |Ho va ten sinh vien      |Diem sinh vien     |" << endl; 
    cout << "|" << left << setw(15) << msv << "|" << setw(25) << ho_ten << "|" << setw(19) << diem << "|" << endl;
    return 0;
}