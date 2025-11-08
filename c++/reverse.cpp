#include<iostream>
using namespace std;
int main()
{
int s=0,n,r;
cout<<"enter no";
cin>>n;
 while(n>0)
    {
     r=n%10;
     s=(s*10)+r;
     n=n/10;
    }
 cout<<"reverse no"<<s;
}
