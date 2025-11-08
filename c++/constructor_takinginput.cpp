#include<iostream>
using namespace std;
class interest
{
    int p,n;
    float r;
public :
    interest();

    float calculate();
    void display();
};




float interest::calculate()
{
    int i=(p*n*r)/100;

}
void interest::display()
{
    cout<<"the interest is"<<calculate();
}
int main()
{
    interest s1;

     cout<<"enter p n r";
     cin>>p>>n>>r;
    }

    s1.display();
   // s2.calculate(23,6,54.34);
   // s2.display();
}

