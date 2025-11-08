#include <iostream>
using namespace std;
class parent1
{
public:
    void display()
    {
        cout << "\nHello World 1";
    }
};
class parent2
{
public:
    void display()
    {
        cout << "\nHello World 2";
    }
};
class child : public parent1, public parent2
{
public:
    void display()
    {
        display();
        cout << "Hello World 3";
    }
};
int main()
{
    child obj;
    obj.display();
    return 0;
}
