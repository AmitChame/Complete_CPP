#include <iostream>
using namespace std;

class Student {
public:
    int roll_no;
    string name;
    void setttdata() {
        cout << "Enter The name of the student:" << endl;
        cin >> name;
        cout << "Enter The roll_no of the student:" << endl;
        cin >> roll_no;
    }
};

class Amarks : virtual public Student {
public:
    int marks1;
    int marks2;
    int marks3;
    void settdata() {
        setttdata();
        cout << "Enter The marks" << endl;
        cin >> marks1 >> marks2 >> marks3;
    }
};

class Exmarks : virtual public Student {
public:
    int marks;
    void setdata() {
        cout << "Enter The marks" << endl;
        cin >> marks;
    }
};

class Result : public Amarks, public Exmarks {
    float total; // Change to float for floating-point division
    int percentage; // Store percentage as int or float
public:
    void total_m() {
        settdata(); // Corrected function call
        setdata(); // Corrected function call
        total = marks1 + marks2 + marks3 + marks;
        percentage = (total / 400.0) * 100; // Perform floating-point division
        cout << "Percentage: " << percentage << "%" << endl;
        cout << "Total marks: " << total << endl;
    }
};

int main() {
    Result r1;
    r1.total_m();
    return 0;
}
