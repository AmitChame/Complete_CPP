#include <iostream>
using namespace std;
int main()
{
    int n1, n2, result;

    try
    {
        cout << "Enter 2 numbers";
        cin >> n1 >> n2;
        if (n2 == 0)
            throw n2;
        else
        {
            result = n1 / n2;
            cout << "\n Division result is "<< result;
        }
    }
    catch (int x)
    {
        cout << "Exception occured, Wrong input for number 2";
    }

    return 0;
}
