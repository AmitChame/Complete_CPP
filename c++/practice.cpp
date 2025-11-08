#include<iostream>
using namespace std;
class flat
{
    int flatno,flatroom;
    string ownername;
    int length=12;
    int breadth=13;

public:
    void accept()
    {
      cout<<"Enter flat no ,flatrooms,ownername";
      cin>>flatno>>flatroom>>ownername;
    }
    void display()
    {
          cout<<"flat no is:"<<flatno<<endl;
          cout<<"flat rooms are:"<<flatroom<<endl;
          cout<<"ownername is:"<<ownername<<endl;

    }
    int area()
    {
       cout<<"the area is"<< flatroom*length*breadth;
    }
};
int main()
{
    flat obj;
    obj.accept();
    obj.display();
    obj.area();
    return 0;
}
