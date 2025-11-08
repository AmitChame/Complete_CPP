#include<iostream>
using namespace std;
class test{
    int a;
    public:
    void getdata()
    {
        cout << "Enter The Value :" << endl;
        cin >> a;
    }

    void display()
    {
        cout << "a : " << a << endl;
    }

void operator+(test &a2)
{
    a2.a = ++a;
}

};

int main()
{
    test a1,a2,a3;
    a1.getdata();
    a1.operator+(a2);
    a2.display();
    return 0;
}
