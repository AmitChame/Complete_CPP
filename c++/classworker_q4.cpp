//Q.4
#include<iostream>
using namespace std;
class worker
{

public:
    string names;
    int hours,payrate;
    accept()
    {
        cout<<"Enter the worker name ";
        cin>>names;
        cout<<"Enter the hours he worked";
        cin>>hours;
        cout<<"Enter the pay rate";
        cin>>payrate;
    }
    sallary()
    {
        return hours*payrate;
    }
    display()
    {
        cout<<"The name of a worker is;"<<names;
        cout<<"The hours of a worker is;"<<hours;
        cout<<"The payrate of a worker is;"<<payrate;
        cout<<"The sallary of a worker is;"<<sallary();

    }



};
int main()
{
    worker obj;
    obj.accept();
    obj.display();

}
