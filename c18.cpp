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
    void operator-();
    void display()
    {
        cout << "a=" << a << "\nb=" << b;
    }
};
void test::operator-()
{
    a = -a;
    b = -b;
}
int main()
{
    test obj(10, 5);
    -obj;
    obj.display();
    return 0;
}
