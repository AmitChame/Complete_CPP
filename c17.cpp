#include <iostream>
using namespace std;
class second;
class first
{
    int a;

public:
    first(int a1)
    {
        a = a1;
    }
    friend void max(first &, second &);
};
class second
{
    int b;

public:
    second(int b1)
    {
        b = b1;
    }
    friend void max(first &, second &);
};
void max(first &obja, second &objb)
{
    if (obja.a > objb.b)
        cout << obja.a << " is greater";
    else
        cout << objb.b << " is greater";
}
int main()
{
    first obja(10);
    second objb(5);
    max(obja, objb);
    return 0;
}
