//Q.7
#include <iostream>
using namespace std;
class MyClass
{
private:
    int value;
public:
    MyClass(int val) : value(val) {}
    void displayValue()
    {
        cout << "Value: " << value << endl;
    }
};
int main()
{
    MyClass obj(42);
    obj.displayValue();
    return 0;
}

