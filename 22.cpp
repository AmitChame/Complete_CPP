#include <iostream>
using namespace std;
class superclass
{
    int a;

public:
    int b;
    void getdata()
    {
        cout << "\n Enter value for a and b:";
        cin >> a >> b;
    }
    int returndata()
    {
        return a;
    }
    void show()
    {
        cout << "\n The value of a and b is: " << a << "\n"
             << b;
    }
};

class childclass : public superclass
{
    int c;

public:
    void multiply()
    {
        c = returndata() * b;
    }
    void show()
    {
        cout << "\n Multiply of a and b is: " << c;
    }
};

int main()
{
    childclass obj;
    obj.getdata();
    obj.superclass ::show();
    obj.multiply();
    obj.show();
    return 0;
}
