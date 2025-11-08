#include <iostream>
using namespace std;
class static_test
{
    static int count;

public:
    static_test()
    {
        count++;
    }
    int display()
    {
        return count;
    }
};
int static_test::count;
int main()
{
    static_test a, b, c;
    cout << "The number of objects is:" << a.display();
    return 0;
}
