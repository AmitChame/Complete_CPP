#include<iostream>
using namespace std;
class part
{
    int p_id;
    string p_name;
    int p_price;
public:

    part(int id,string name, int price)
    {
        p_id=id;
        p_name=name;
        p_price=price;

    }
    part(part &obj)
    {
        p_id=obj.p_id;
        p_name=obj.p_name;
        p_price=obj.p_price;

    }
     void display()
    {
        cout<<"the id is"<<p_id;
        cout<<"the name is"<<p_name;
        cout<<"the price is"<<p_price;

    }

};
int main()
{
    part p1(1,"a",1000);
    part p2(p1);
    p2.display();
    return 0;

}
