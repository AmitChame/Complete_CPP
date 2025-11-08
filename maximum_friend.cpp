#include<iostream>
using namespace std;
class B;
class A

{
    int a;
public:
    A(int c)
    {
        a=c;
    }
    friend void maxno(A,B);


};
class B
{
    int b;
    public:
        B(int c)
        {
            b=c;

        }
        friend void maxno(A,B);

};
void maxno(A a1,B b1)
{
    if(a1.a>b1.b)
    {
        cout<<"The max no is"<<a1.a;
    }
    else{
        cout<<"the max no is"<<b1.b;
    }
}
int main()
{
    A a1(10);
    B b1(20);
    maxno(a1,b1);
    return 0;

}
