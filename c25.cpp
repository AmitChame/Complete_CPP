#include <iostream>
using namespace std;
class parent1
{
protected:
    int x;

public:
    void getx(int xx)
    {
        x = xx;
    }
};
class parent2
{
protected:
    int y;

public:
    void gety(int yy)
    {
        y = yy;
    }
};
class child : public parent1, public parent2
{
public:
    void display()
    {
        cout << "Multiplication of the 2 number is: " << x * y;
    }
};
int main()
{

    child obj;
    obj.getx(10);
    obj.gety(5);
    obj.display();
    return 0;
}
