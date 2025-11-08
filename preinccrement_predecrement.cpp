#include<iostream>
using namespace std;
class sample
{

public:
    int a;
    sample()
    {

        //cout<<"Enter the no";
//cin>>a;
a=10;


    }
    void operator ++()
    {
        a=++a;

    }
    void operator --()
    {
        a=--a;

    }
    void display()
    {
        cout<<a;
    }

};
int main()
{
    sample obj;
    ++obj;
    obj. display();
    --obj;
    obj.display();

    return 0;
}
