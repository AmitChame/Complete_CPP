#include<iostream>
using namespace std;

class Unary{
    int a;
    public:
    void getdata()
    {
        cout << "Enter a Value" << endl;
        cin >> a;
    }
    void display()
    {
        cout << "a :" << a << endl;
    }

    friend void operator--(Unary &u1);
};

void operator--(Unary &u1)
{
    u1.a = --u1.a;
}

int main()
{
    Unary u1;
    u1.getdata();
    --u1;
    u1.display();
    return 0;
}
