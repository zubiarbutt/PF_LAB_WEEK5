#include<iostream>
using namespace std;

int main()
{
    int a,b,temp;

    cout<<"Enter two numbers: ";
    cin>>a>>b;

    int x=a, y=b;

    while(y!=0)
    {
        temp=y;
        y=x%y;
        x=temp;
    }

    int gcd = x;
    int lcm = (a*b)/gcd;

    cout<<"GCD = "<<gcd<<endl;
    cout<<"LCM = "<<lcm;
}