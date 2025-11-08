#include <iostream>
#include <string.h>
#include <stdlib.h>
using namespace std;
class part
{
    int part_id;
    char part_name[20];
    int part_price;

public:
    part(int x, char y[20], int z)
    {
        part_id = x;
        strcpy(part_name, y);
        part_price = z;
    }
    int price()
    {
        return part_price;
    }
    void display()
    {
        cout << "\n Part name=" << part_name << ", id= " << part_id << ", price= " << part_price;
    }
};
int main()
{
    part list[5] = {
        part(1, "Wheel", 1000),
        part(2, "Brake", 2000),
        part(3, "Seat", 150),
        part(4, "Mirror", 400),
        part(5, "Exhaust", 500)};
    for (int i = 0; i < 5; i++)
    {
        if (list[i].price() >= 500)
            list[i].display();
    }

    return 0;
}
