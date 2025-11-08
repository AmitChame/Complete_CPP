#include<iostream>
using namespace std;
class superbase
{
public:
    int data;
};
class base1:virtual public superbase
{
    protected:int x;
    public:
        void display()
        {
            cout<<"this is base class 1 member function";
        }
};
class base2:virtual public superbase
{
public:
    void display()
    {
        cout<<"this is base class 2 member function";
    }
};
class derived:public base1,public base2
{
public:
    void display()
    {
        cout<<"value is "<<data;
    }
};
int main()
{
    derived d;
    d.data=2;
    d.display();
}
