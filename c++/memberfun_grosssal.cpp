#include<iostream>
using namespace std;
class Employee
{
    int emp_id,basic_salary,gross_salary;
    string emp_name;
    float HRA,DA;

public:
    void member()
    {
        cout<<"enter emp_id:,basic salary:";
        cin>>emp_id>>basic_salary>>emp_name;
    }
    void calculate()
    {
        HRA=0.3*basic_salary;
        DA=0.12*basic_salary;
        gross_salary=basic_salary+HRA+DA;
    }


    void display()
    {
        cout<<"Employee id is ="<<emp_id;
        cout<<"Employee name is ="<<emp_name;
        cout<<"basic salary is ="<<basic_salary;

        cout<<"GROSS SALARY is ="<<gross_salary;

    }
};
int main()
{
    Employee s1[3];
    s1.member();
    s1.calculate();

    s1.display();
    return 0;
}
