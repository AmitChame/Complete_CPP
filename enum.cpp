#include <iostream>
using namespace std;

enum colors
{
    red,
    yellow,
    blue,
    green,
    violet,
    purple
};
int main()
{
    for (int i = red; i <= purple;i++)
    {
        cout << "\n "<<i ;
    }

    return 0;
}
