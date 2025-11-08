#include<iostream>
using namespace std;

class sample
{
    int *p;
public:
    sample()
    {
        p=new int;
    }
    void display(int a)
    {
        *p=a;
        cout<<*p;

    }

};
int main()
{
    int a=10;
    sample obj;
    obj.display(a);
    return 0;
}

