#include<iostream>
using namespace std;
class number
{
    int a,b;
public:
    number();
     number(number &n);
    void show();
};
number::number()
{
    a=3;
    b=4;
}
number::number(number &n)
{
    a=n.a;
    b=n.b;
}
void number::show()
{
    cout<<"a="<<a<<"b="<<b;
}
int main()
{
    number n1;
    n1.show();
    number n2(n1);
    n2.show();
    return 0;
}
