#include <iostream>
using namespace std;
class circle
{
    int r;

public:
    void accept()
    {
        cout << "Enter circle radius:";
        cin >> r;
    }
    void display();
};
void circle::display()
{
    cout << "\n Circle area is: " << (3.147 * r * r);
}
int main()
{
    circle round;
    round.accept();
    round.display();
    return 0;
}
