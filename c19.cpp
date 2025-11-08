#include <iostream>
using namespace std;
class test
{
    int a, b;

public:
    test(int x, int y)
    {
        a = x;
        b = y;
    }
    void operator++()
    {
        ++a;
        ++b;
    }
    void operator--()
    {
        --a;
        --b;
    }
    void display()
    {
        cout << "\na=" << a << ", b=" << b;
    }
};
int main()
{
    test obj(5, 10);
    obj.display();
    ++obj;
    obj.display();
    --obj;
    obj.display();
    return 0;
}
