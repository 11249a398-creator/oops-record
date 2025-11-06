#include<iostream>
using namespace std;
class complex
{
    float real ,image;
    public:
    void get data();
    void put data();
    complex sum(complex B);
}
void complex x::get data()
{
    cout<<"enter real part:";
    cin>>real;
    cout<<"enter image part:";
    cin>>image;
}
void complex::put data()
{
    if(image>=0) 
    cout<<real<<"+"<<image<<"i"<<end;
else
cout<<real<<"-"<<image<<"i"<<end;
}
complex::sum(complex)
{
    complex temo;
    temp real=real+B.image;
    temp image =image+B.image;
    return temp;
}
void main()
{
    complex x,y,z
    x.get data();
    y.get data();
    z.get data();
    x.put data();
}

