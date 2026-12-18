//Nhập vào điểm của sinh viên.Xét xếp loại
//Nếu điểm >= 8 xếp loại giỏi,nếu điểm >= 6.5 xếp loại khá,nếu điểm >= 5 xếp loại trung bình,nếu điểm < 5 xếp loại yếu
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float diem;
    cout << "Nhap diem sinh vien: ";
    cin >> diem;
    if(diem >= 8){
        cout << "Xep loai: Gioi" << endl;
    }
    else if (diem >= 7 && diem < 8){
        cout << "Xep loai: Kha" << endl;
    }
    else if (diem >= 5 && diem < 7){
        cout << "Xep loai: Trung binh" << endl;
    }
    else{
        cout << "Xep loai: Yeu" << endl;
    }
    return 0;
}