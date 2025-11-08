#include<iostream>
using namespace std;
float area(int r,int l)
{
    return 3.14*r*(r*l);
}
float area(int r)
{
    return 4*3.14*r*r;
}
float area(double r)
{
    return 3.14*r*r;
}
int main()
{
    cout<<area(12,13)<<endl;
    cout<<area(11)<<endl;
   cout<< area(14);
    return 0;

}
