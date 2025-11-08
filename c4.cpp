#include <iostream>
using namespace std;
inline int cal(int);
int main()
{
    int num, square;
    cout << "Enter a number: ";
    cin >> num;
    square = cal(num);
    cout << "\n Square is: " << square;
    return 0;
}
inline int cal(int num) { return num * num; }

