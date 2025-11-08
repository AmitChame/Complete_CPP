
#include<iostream>
using namespace std;
int swap(int &a,int &b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}
int main()
{


    int x=5;
    int y=10;

    swap(x,y);
    cout<<x<<y;


}
