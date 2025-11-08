#include <iostream>
using namespace std;

float calculate(int p, int n, float r = 8)
{
    return ((p * n * r) / 100);
}
int main()
{
    int p, n;
    float total;

    cout << "Enter p,n,r:\n";
    cin >> p >> n;
    total = calculate(p, n);
    cout << "\n Total money you have is: " << total;
    return 0;
}
