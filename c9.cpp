#include <iostream>
using namespace std;
class find_max
{
    int num1, num2;

public:
    void input(int, int);
    void display();
    int maxnum();
};
void find_max::input(int a, int b)
{
    num1 = a;
    num2 = b;
}
int find_max::maxnum()
{
    // (num1 > num2) ? (return num1) : (return num2);
    if (num1 > num2)
        return num1;
    else
        return num2;
}
void find_max::display()
{
    cout << maxnum() << " is the greatest number.";
}
int main()
{
    find_max find;
    find.input(10, 20);
    find.display();
    return 0;
}
