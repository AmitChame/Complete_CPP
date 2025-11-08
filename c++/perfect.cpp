#include<iostream>
using namespace std;
int main()
{

    //cout<<"enter the no ";
    //cin>>n;
    for(int j=2; j<=50; j++)
    {
        int sum=0;
        for(int i=1; i<=j/2; i++)
        {
            if(j%i==0)
            {
                sum+=i;//sum=
            }
        }

        if (sum==j)
        {
            cout<<j<<endl;

        }
    }
    return 0;
}

