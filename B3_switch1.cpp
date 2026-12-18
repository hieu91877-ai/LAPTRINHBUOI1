#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float a,b,t,h,ti,th;
    cout <<"================================\n"<<endl;
    cout <<"nhap a,b: ";
    cin >> a >> b;
    cout <<"================================\n"<<endl;
    cout <<"1. Tinh tong a+b"<<endl;
    cout <<"2. Tinh hieu a-b"<<endl;
    cout <<"3. Tinh tich a*b"<<endl;
    cout <<"4. Tinh thuong a/b"<<endl;
    cout <<"5. Thoat\n";
    cout <<"================================\n"<<endl;
    int chon;
    cout <<"Nhap lua chon cua ban: ";
    cin >> chon;
    switch(chon){
        case 1:
            t = a + b;
            cout <<"Tong cua a va b la: "<<t<<endl;
            break;
        case 2:
            h = a - b;
            cout <<"Hieu cua a va b la: "<<h<<endl;
            break;
        case 3:
            ti = a * b;
            cout <<"Tich cua a va b la: "<<ti<<endl;
            break;
        case 4:
            th = a / b;
            cout <<"Thuong cua a va b la: "<<th<<endl;
            break;
        case 5:
            cout <<"Thoat chuong trinh"<<endl;
            exit(0);
        default:
            cout <<"Lua chon khong hop le"<<endl;
    }
    return 0;
}