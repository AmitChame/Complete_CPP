#include <iostream>
using namespace std;
template <typename T>
T maxtype(T x, T y)
{
    return (x > y) ? x : y;
}
int main()
{
    int n1 = 20, n2 = 10;
    double num1 = 10.01, num2 = 20.02;
    char ch1 = "A", ch2 = "z";
    cout << "Integer max of 20 and 10 is :" << maxtype<int>(n1, n2) << endl;
    cout << "Floating max of 10.01 and 20.02 is :" << maxtype<double>(num1, num2) << endl;
    cout << "Max of A and z is :" << maxtype<char>(ch1, ch2) << endl;
    return 0;
}
