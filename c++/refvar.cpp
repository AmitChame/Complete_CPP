#include<iostream>
using namespace std;
int a=5;
int &ref_var=a;
int main()
{
    cout<<"a="<<a;
    cout<<"refvar"<<ref_var;
    a+=5;
    cout<<ref_var<<endl<<a;
}
