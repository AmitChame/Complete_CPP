#include<iostream>
using namespace std;
void prime()
{

    for(int i=2; i<=50; i++)
    {
        int  count=0;
        for(int n=2; n<=i/2; n++)
        {
            if(i%n==0)
            {
                count++;



            }
        }


        if(count==0)
        {
            cout<<i<<" ";
        }


    }


}

void perfect()
{
    for(int j=1; j<=50; j++)
    {
        int sum=0;
        for( int i=1; i<=j/2; i++)
        {
            if(j%i==0)
            {
                sum=sum+i;
            }
        }
        if(sum==j)
        {
            cout<<j<<endl;

        }
    }

}
int main()
{
    int choice=0;
    do
    {
        cout<<"enter 1 for prime no, enter 2 for perfect no";
        cin>>choice;
        switch(choice)
        {
        case 1:
            prime();
            break;
        case 2:
            perfect();
            break;
        default:
            cout<<"invalid";
        }
    }
    while(choice!=0);

    return 0;

}
