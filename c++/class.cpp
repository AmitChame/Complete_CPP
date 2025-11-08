#include<iostream>
using namespace std;
class student{
      int rollno;
      char name[100];
  public:
    void accept()
    {
        cout<<"enter roll no and name of student";
        cin>>rollno>>name;
    }
    void display()
    {
        cout<<"the roll no of student is\n"<<rollno;
        cout<<"name of student is\n"<<name;
    }

};
int main()
{
    student s;
    s.accept();
    s.display();
    return 0;
}
