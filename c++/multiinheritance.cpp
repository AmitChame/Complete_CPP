
#include<iostream>
using namespace std;
class base1
{
protected:
    int x;
public:
    void getx(in n1)
    {
        x=n1;
    }

};
class base2
{
protected:
    int y;
public:
    void gety(int n2)
    {
       y=n2;
    }
};
class derived:public base1,base2
{
public:
    int product()
    {
      return(x*y);
    }
    void disply()
    {
        cout<<"product is"<<product();
    }

};
int main()
{
    derived d;
    d.display();
    d.getx();
    d.gety();
    d.display();

}
