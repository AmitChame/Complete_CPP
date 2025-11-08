#include<iostream>
using namespace std;
class A{
    int a;
    public:
    void getdata()
    {
        cout << "Enter the value:" << endl;
        cin >> a;
    }
    void display()
    {
        cout << "a : " << a << endl;
    }

    friend A operator+(A&a1,A&a2)
    {
        A temp;
        temp.a = a1.a + a2.a;
        return temp;
    }
};

int main()
{
    A a1,a2,a3;
    a1.getdata();
    a2.getdata();
    a3 = a1 + a2;
    a3.display();
    return 0;
}

