#include <iostream>
using namespace std;
class static_test
{
public:
    static int count;
    static_test()
    {
        count++;
    }
};
int static_test::count;
int main()
{
    static_test a, b, c;
    cout << "The number of objects is:" << static_test::count;
    return 0;
}
