#include <iostream>
using namespace std;
class student
{
    char name[20], batch[10];
    int roll_no;

public:
    void accept()
    {
        cout << "Enter student details!!";
        cout << "\n Student Name:";
        cin >> name;
        cout << "\n Student Class:";
        cin >> batch;
        cout << "\n Student Roll number:";
        cin >> roll_no;
    }
    void display();
    void accept(char name1[20], int roll);
};
void student::display()
{
    cout << "\n Student Details entered are:";
    cout << "\n Student name: " << name;
    cout << "\n Student batch: " << batch;
    cout << "\n Student roll number: " << roll_no;
}
int main()
{
    student std;
    std.accept();
    std.display();
    return 0;
}
