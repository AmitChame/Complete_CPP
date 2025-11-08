#include<iostream>
using namespace std;
float calc_si(int p=10,int n=11,float r=11.4)
{
    return((p*n*r)/100);
}
int main()
{
    int p,n;
    float si,r;
     si=calc_si();
     cout<<"simple interest"<<si;
     return 0;
}
