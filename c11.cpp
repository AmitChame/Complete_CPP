#include <iostream>
using namespace std;
class test
{
    int a, b;

public:
    test()
    {
        cout << "Enter 2 numbers: ";
        cin >> a >> b;
    }
    void display()
    {
        cout << "\n Numbers entered are: \n";
        cout << a << ", x" << b;
    }
};
int main()
{
    test obj;
    obj.display();
    return 0;
}
