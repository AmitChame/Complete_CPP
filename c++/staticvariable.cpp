#include<iostream>
using namespace std;
class static_mem{
public:
    static int count;
    static_mem(){
    cout<<"the constructor is invoked";
    count++;
    }
};
int static_mem::count;
int main()
{
    static_mem s1,s2;
    cout<<"the no of objects="<<static_mem::count;
    cout<<"the no of objects="<<s2.count;
}
