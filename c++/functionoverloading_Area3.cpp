//Q.3
#include<iostream>
using namespace std;
double area(float r)
{
    return 3.14*r*r;
}
double area(float c,float l)
{
    return 3.14*c*(c+l);
}
double area(double x)
{
    return 4*3.14*x*x;
}
int main()
{
   float r,l,c;
   double x;
   cout<<"Enter the radius of circle:";
   cin>>r;
    cout<<"Enter the radius of cone:";
   cin>>c;
   cout<<"Enter the length of cone:";
   cin>>l;
   cout<<"Enter the radius of sphere:";
   cin>>x;
   cout<<"area of a circle:"<<area(r);
   cout<<"area of a cone:"<<area(c,l);
   cout<<"area of a sphere:"<<area(x);
}
