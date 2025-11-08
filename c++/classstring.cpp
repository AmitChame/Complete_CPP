#include<iostream>
#include<string.h>
using namespace std;
class student
{
    int rollno;
    char name [10];
public:
    void accept();
    void display()
                 {
                  cout<<"enter roll no"<<endl<<rollno<<endl;
                  cout<<"enter your name"<<endl<<name<<endl;
                 }
};
void student::accept()
{
    cout<<"inter roll no";
    cin>>rollno;
    cout<<"enter your name";
    cin>>name;
}
int main()
{
    student s;
    s.accept();
    s.display();
return 0;
}
