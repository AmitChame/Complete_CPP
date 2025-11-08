#include <iostream>
using namespace std;
template <typename T>
T swapint(T &x, T &y)
{
    T temp;
    temp = y;
    y = x;
    x = temp;
}
int main()
{
    int n1 = 10, n2 = 20;
    double num1 = 10.01, num2 = 20.02;
    swapint<int>(n1, n2);
    cout << "Integer swap of 10 and 20 is :" << n1 << n2 << endl;
    swapint<double>(num1, num2);
    cout << "Floating swap of 10.01 and 20.02 is :" << num1 << num2 << endl;
    // cout << "String swap of 10 and 20" << swapint<string>("Harsh", "Nihal") << endl;
    return 0;
}
