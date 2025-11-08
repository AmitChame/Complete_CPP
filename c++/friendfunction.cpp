#include<iostream>
using namespace std;
class frienddemo
{
    int data;
public:
    frienddemo()
    {
        data=0;
    }
    frienddemo(int n)
    {
        data=n;
    }
    void display()
    {
        cout<<"the data is="<<data<<endl;
    }
    friend void addnum(frienddemo &);
};
void addnum(frienddemo &d)
{
    d.data=d.data+10;
}
int main()
{
    frienddemo s(5);
    s.display();
    addnum(s);
    s.display();
}
