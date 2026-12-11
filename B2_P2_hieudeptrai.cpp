#include<iostream>
using namespace std;
int main(){
   int a,b,t, h, ti;
   double th;
    cout << "Nhap hai so nguyen a, b: ";
    cin >> a >> b;
    t = a + b;
    h = a - b;
    ti = a * b;
    th = (double) a / b;
    cout << "Tong = " << t << endl;
    cout << "Hieu = " << h << endl;
    cout << "Tich = " << ti << endl;
    cout << "Thuong = " << th << endl;
    return 0;
}