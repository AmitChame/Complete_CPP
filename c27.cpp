
#include <iostream>
using namespace std;
class super
{
public:
    int number = 10;
};
class parent1 : virtual public super
{
public:
    void display()
    {
        cout << "Hello world" << endl;
    }
};
class parent2 : virtual public super
{
public:
    void display()
    {
        cout << "Hello world";
    }
};
class child : public parent1, public parent2
{
public:
    void display()
    {
        cout << "\nNumber is:" << number;
    }
};
int main()
{
    child obj;
    obj.parent1::display();
    obj.parent2::display();
    obj.display();
    return 0;
}
