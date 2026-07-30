//Area of circle
#include<iostream>
using namespace std;
int main(){
    float r,a,b,h;
    cout<<"\nEnter the radius of circle= ";
    cin>>r;
    a=3.14*r*r;
    cout<<"\nthe area of circle="<<a;
    //Area of triangle
    cout<<"\nEnter Base of triangle= ";
    cin>>b;
    cout<<"\nEnter Height of triangle= ";
    cin>>h;
    a=0.5*b*h;
    cout<<"\nthe area of triangle="<<a<<"\n";
    return 0;

}