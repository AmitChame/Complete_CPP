#include <iostream>
#include <cstring>
using namespace std;
class employee
{
protected:
    string employeeName;

protected:
    void input_name()
    {
        cout << "\nenter employee name:";
        cin >> employeeName;
    }
    void show_name()
    {
        cout << "\n Employee name:" << employeeName;
    }
};

class employeepost : public employee
{
    string position;

public:
    void input_position()
    {
        input_name();
        cout << "\n Enter Employee Position";
        cin >> position;
    }
    void show_position()
    {
        show_name();
        cout << "\n Employee position: " << position;
    }
};
int main()
{
    employeepost obj[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        obj[i].input_position();
        cout << "-------------------------------------------------------------------------";
    }
    for (i = 0; i < 3; i++)
    {
        obj[i].show_position();
        cout << "-------------------------------------------------------------------------";
    }

    return 0;
}
