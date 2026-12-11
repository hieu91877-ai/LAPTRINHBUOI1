#include<iostream> //KHAI BÁO THƯ VIỆN CHUẨN
#include<iomanip> //KHAI BÁO THƯ VIỆN CHUẨN
using namespace std;
const float pi = 3.14; //KHAI BÁO HẰNG SỐ PI
int main(){
//1.KHAI BÁO BIẾN R, P, S
    double R, P, S; //KHAI BÁO BIẾN R, P, S
    //2. NHẬP DỮ LIỆU ĐẦU VÀO
    cout << "Nhap ban kinh R: "; //XUẤT RA MÀN HÌNH "NHẬP BÁN KÍNH R: "
    cin>>R; //NHẬP VÀO GIÁ TRỊ CỦA R
    //3.TRIỂN KHAI THUẬT TOÁN
    P = 2 * pi * R; //TÍNH CHU VI HÌNH TRÒN
    S = pi * R * R; //TÍNH DIỆN TÍCH
    //4. XUẤT DỮ LIỆU ĐẦU RA7.143
    cout << "Chu vi hinh tron: " << fixed << left << setprecision(1) << P << endl;
    cout << "Dien tich hinh tron: "<< fixed << left << setprecision(1) << S << endl;
    return 0;
}