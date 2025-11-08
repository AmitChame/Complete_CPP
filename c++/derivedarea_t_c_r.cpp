#include<iostream>
using namespace std;
class shape{
int side1;
public:
int side2;
shape()
{
side1=5;
side2=10;
}
int getside1()
{
return side1;
}
};
class triangle:public shape
{
public:
float area();
void display();
};
float triangle::area()
{
return(0.5*getside1()*side2);
}
void triangle::display()
{
cout<<"area of the traingle"<<area();
}
class rectangle:public shape
{
public:
float area();
void display();
};
float rectangle::area()
{
return(getside1()*side2);
}
void rectangle:: display()
{
cout<<"area of rec"<<area();
}
class circle:public shape
{
public:
float area();
void display();
};
float circle::area()
{
return(3.14*side2*side2);
}
void circle::display()
{
cout<<"area of circle"<<area();
}
int main()
{
shape();
triangle t;
t.area();
t.display();
rectangle r;
r.area();
r.display();
circle c;
c.area();
c.display();
return (0);
}
