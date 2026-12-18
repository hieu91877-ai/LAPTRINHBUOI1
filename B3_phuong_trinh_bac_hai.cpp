#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    float a,b,c,D,x1,x2;
    cout<<"Nhap a,b,c: ";
    cin>>a>>b>>c;
    if(a==0){
            cout<<"khong phai PTB2: ";
        }
    else{
        D=b*b - 4*a*c;
    }
        if(D<0){
        cout<<"PTVN: ";
    }
        else if(D==0){
            x1=-b/(2*a);
            cout<<"PT co nghiem kep x= "<<x1;
    }
        else{
            D>0;
            x1=(-b-sqrt(D))/(2*a);
            x2=(-b+sqrt(D))/(2*a);
            cout<<"PT co 2 nghiem phan biet"<<endl;
            cout<<"PT co nghiem x1= "<<x1;
            cout<<"PT co nghiem x2= "<<x2;
    }
    return 0;
}
