#include<iostream>
using namespace std;


class Unary{
    int a;
    public:
    void getdata(){
        cout << "Enter The value :" << endl;
        cin >> a;
    }
    void operator++(){
        a = ++a;
    }
    void display()
    {
        cout << "a :" << a << endl;
    }
};

int main()
{
    Unary u1;
    u1.getdata();
    ++u1;
    u1.display();
    return 0;
}
