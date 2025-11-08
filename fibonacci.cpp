//fabonaccy

#include<iostream>
using namespace std;
int main()
{
    int num,first=0,second=1,next;
    cout <<"Enter the no you want to print";
    cin>>num;
    for(int i=0; i<=num;i++)
    {
        cout<<first<<endl;
        next=first+second;
        first=second;
        second =next;
    }
    return 0;

}
