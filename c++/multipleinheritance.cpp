#include<iostream>
using namespace std;
class base1
{
protected:
    int x;
public:
    void display()
    {
        cout<<"this base class 1 display function";
    }
};
class base2
{
protected:
    int y;
public:
    void display()
    {
        cout<<"this is the derived class function";
    }
};
class derived:public base1,base2
{
public:
    void display()
    {
        base1::display();
    }

};
int main()
{
    derived d;
    d.display();

}
