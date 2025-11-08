#include<iostream>
using namespace std;
class findmax
{
    int a ,b;
public:
    void getdata(int,int);
    int maxnum();
    void display();

};
void findmax::getdata(int num1,int num2)
{
    a=num1;
    b=num2;

}
int findmax::maxnum()
{
    if(a>b)
        return a;
    else
        return b;
}
void findmax::display()
{
    cout<<"The max no is"<<maxnum();//this is nesting of function
}
int main()
{
    findmax m;

    //maxnum();
    m.getdata(10,20);
    m.display();
    return 0;

}
