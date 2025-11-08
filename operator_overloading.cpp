#include<iostream>
using namespace std;
class B;
class A
{
    int val;
    public:
   A(int a)
    {
       val=a ;
    }
    friend void operator==(A,B);

};
class B
{
    int val;
public:
    B(int b)
    {
        val=b;
    }
    friend void operator ==(A,B);
};
void operator==(A a1,B b1)
{
    if(a1.val==b1.val)
    {
        cout<<"same same but diff";

    }
    else{
        cout<<"diff";
    }
}
int main()
{
    A a1(11);
    B b1(11);
    a1==b1;
    return 0;
}
