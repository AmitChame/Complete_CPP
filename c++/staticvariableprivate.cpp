#include<iostream>
using namespace std;
class static_mem
{
    static int count;
    public:
    static_mem()
    {
        cout<<"constructor is invoked";
        count++;
        cout<<"the no of objects"<<count;
    }
};
int static_mem::count;
int main()
{
    static_mem s1,s2;
}
