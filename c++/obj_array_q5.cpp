//Q.5
#include<iostream>
using namespace std;
class student
{

public:
    char name[20];
    int rno;
    float per;
    void accept()
    {
        cout<<"Enter the student name ";
        cin>>name;
        cout<<"Enter the roll no";
        cin>>rno;
        cout<<"Enter the percentage";
        cin>>per;
    }
    char division()
    {
        if(per>=90)
            return 'A';
        else
            return 'B';
    }
    void display()
    {
        cout<<"The name of a student is:"<<name<< endl;
        cout<<"The roll no of student:"<<rno<< endl;
        cout<<"The percentage of students:"<<per<< endl;
        cout<<"The division of student:"<< division()<< endl;

    }



};
int main()
{
    student obj[1];
    for(int i=0;i<1;i++)
    obj[i].accept();
    for(int i=0;i<1;i++)
    obj[i].display();
    return 0;

}



