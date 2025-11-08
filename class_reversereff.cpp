
#include<iostream>
using namespace std;
 class swaps
 {
 public:
    void swapp(int &a,int &b)
    {
        int temp=a;
        a=b;
        b=temp;
        cout<<"After swapping"<<a<<b;
    }

 };
 int main()
 {
     int a=12;
     int b=13;
     cout<<"Before rev"<<a<<b;
     swaps o;
     o.swapp(a,b);
 }
