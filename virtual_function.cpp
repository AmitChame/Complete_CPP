#include<iostream>
using namespace std;
class shape
{
    public:
        float area;
    virtual void calarea()=0;
};
class circle:public shape
{
    float r;
public:
    circle(float r)
    {
        this->r=r;
    }
    void calarea()
    {
        area=3.14*r*r;
        cout<<area<<endl;
    }

};
class triangle:public shape
{
    float l,b;
public:
    triangle(float len,float br)
    {
        l=len;
        b=br;
    }
    void calarea()
    {
        area=l*b;
        cout<<area<<endl;
    }

};
class rectangle:public shape
{
    float l, h;
public:
    rectangle(float len,float hei)
    {
        l=len;
        h=hei;
    }
    void calarea()
    {
        area=2*l*h;
        cout<<area;
    }

};
int main()
{
    shape *obj;
    circle c(12.3);
    obj=&c;
    obj->calarea();
    triangle t(11.2,23.4);
    obj=&t;
    obj->calarea();
    rectangle r(12.4,34.2);
    obj=&r;
    obj->calarea();
    return 0;
}
