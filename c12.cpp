#include <iostream>
using namespace std;
class test
{
    int a, b;

public:
    test(int x, int y)
    {
        a = x, b = y;
    }
    void display()
    {
        cout << "\n Numbers entered are: \n";
        cout << a << ", " << b;
    }
};
int main()
{
    test obj(5, 2);
    obj.display();
    return 0;
}
