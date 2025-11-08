#include <iostream>
#include <cstring>
using namespace std;
class student
{
    char name[20];
    int roll_no;

public:
    void accept(char[20], int);
    void display();
};
void student ::accept(char name1[20], int roll)
{
    roll_no = roll;
    strcpy(name, name1);
}
void student::display()
{
    cout << "\n Student Details entered are:";
    cout << "\n Student name: " << name;
    cout << "\n Student roll number: " << roll_no;
}
int main()
{
    student st;
    st.accept("Harsh", 16);
    st.display();
    return 0;
}
