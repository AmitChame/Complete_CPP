#include<iostream>
using namespace std;
int main()
{
    int n,sum;
    cout<<"Enter a no";
    cin>>n;
    while(n!=0)
    {
        sum+=n%10;
        n/=10;
    }
    return sum;
}
