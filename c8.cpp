#include <iostream>
#include <cstring>
using namespace std;
class student
{
    char student_name[20];
    int roll_no;

public:
    void accept(char *, int);
    void display();
};
void student ::accept(char name1[20], int roll)
{
    strcpy(student_name, name1);
    roll_no = roll;
}
void student ::display()
{
    cout << "\nStudent name:" << student_name;
    cout << "\nStudent roll number:" << roll_no;
}
int main()
{
    student st[3];
    st[0].accept("Harsh", 1);
    st[1].accept("Philos", 2);
    st[2].accept("Akash", 3);

    st[0].display();
    st[1].display();
    st[2].display();

    return 0;
}
