#include <iostream>
using namespace std;
class test
{
    int num;

public:
    test(int x)21
    {
        num = x;
    }
    void display()
    {
        cout << "\nNumber is: " << num;
    }
    test operator+(test);
};
test test::operator+(test obj2)
{
    test temp;
    temp.num = obj1.num + obj2.num;
    return temp;
}
int main()
{
    test obj1(10), obj2(5), obj3;
    obj3 = obj1 + obj2;
    obj3.display();
    return 0;
}
