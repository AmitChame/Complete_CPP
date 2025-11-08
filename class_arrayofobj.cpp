#include<iostream>
using namespace std;
class student
{
    int roll_no;
    string name;
    float percentage;
public:
    void accept()
    {
        cout<<"Enter roll no";
        cin>>roll_no;
        cout<<"Enter name";
        cin>>name;
        cout<<"percentage";
        cin>>percentage;

    }
    char division()
    {
        if(percentage>90)
            return 'A';
        else{
            return 'B';
        }
    }
    void display()
    {
        cout<<"Rollno="<<roll_no;
        cout<<"Name="<<name;
        cout<<"Percentage="<<percentage;
        cout<<"Division="<<division();


    }
};
int main()
{
    student o[1];
    for(int i=0;i<1;i++)
    {o[i].accept();}
   for(int i=0;i<1;i++)
    {o[i].display();}
}
