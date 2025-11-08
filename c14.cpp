#include <iostream>
#include <string.h>
#include <stdlib.h>
using namespace std;
class worker
{
    char worker_name[30];
    int hours_worked;
    int pay_rate;

public:
    worker(int hors_worked, char name[30], int rate = 75)
    {
        worker_name = name;
        hours_worked = hors_worked;
        pay_rate = rate;
    }
    void display()
    {
        cout << "\n Worker id";
    }
};
int main()
{
    worker obj[5] = {
        worker(1, "Wheel", 1000),
        worker(2, "Brake", 2000),
        worker(3, "Seat", 150),
        worker(4, "Mirror", 400),
        worker(5, "Exhaust", 500)};
    for (int i = 0; i < 5; i++)
    {
        obj[i].dislay();
    }
    return 0;
}
