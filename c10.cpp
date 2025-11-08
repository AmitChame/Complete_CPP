#include <iostream>
using namespace std;
const int length = 5;
class array_trial
{
    int arr[length];
    int sum = 0;

public:
    void getelements();
    void display();
};
void array_trial::getelements()
{
    cout << "Enter array elements.";
    for (int i = 0; i < length; i++)
    {
        cin >> arr[i];
    }
}
void array_trial ::display()
{
    cout << "\n Array elements are:";
    for (int i = 0; i < length; i++)
    {
        cout << "\n " << arr[i];
        sum = sum + arr[i];
    }
    cout << "\nArray sum is: " << sum;
}
int main()
{
    array_trial obj;
    obj.getelements();
    obj.display();
    return 0;
}
