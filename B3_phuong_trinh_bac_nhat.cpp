//Nhập vào điểm của sinh viên.Xét xếp loại
//Nếu điểm >= 8 xếp loại giỏi,nếu điểm >= 6.5 xếp loại khá,nếu điểm >= 5 xếp loại trung bình,nếu điểm < 5 xếp loại yếu
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float a, b, x;
    cout << "Nhap a,b: ";
    cin >> a >> b;
    if(a == 0){
        if(b == 0){
            cout << "Phuong trinh vo so nghiem" << endl;
        }else{
            cout << "Phuong trinh vo nghiem" << endl;
        }
    }else{
        x = -b / a;
        cout << "Nghiem cua phuong trinh la: " << x << endl;
    }
    return 0;
}