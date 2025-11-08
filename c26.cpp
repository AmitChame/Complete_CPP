#include <iostream>
using namespace std;
class shape
{
    int side1;

public:
    int getside1()
    {
        cout << "\nEnter length:";
        return side1;
    }
};
class circle
{
    area;

public:
    void cal_area()
    {
        area = getside1();
        area = 3.14 * area * area;
    }
    void display()
    {
        cout << "\n Area of the cirle is:" << area;
    }
};
class triangle:public shape
{
    int base;

public:
    void cla_area()
    {
        cout << "\nEnter the triangle base length:";
        cin >> base;
        cout << "\nTriangle area is:" << (side1 * base) / 2;
    }
};
class rectangle:public shape
{
    int width;
    public:
    void cal_area()
    {
        cout << "Enter ";
    }
};

int main()
{

    return 0;
}