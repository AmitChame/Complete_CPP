#include<iostream>
using namespace std;
class worker{
string name;
int hours_worked;
int pay_rate;
public:
    void salary()
    {
       cout<<"enter no of hours worked";
       cin>>hours_worked;
       float sal=hours_worked*12;
       cout<<sal;

    }
};
int main()
{
    worker o;
    o.salary();

}
