#include<iostream>
using namespace std;
int main()
{
  int s=0,r,n,p;
  cout<<"enter a no";
  cin>>n;
  while(n>0)
  {
   r=n%10;

   s=(s*10)+r;

   n=n/10;
  }


   while(n>0)
   {
       r=s%10;
       if(r%2==0)
       {
           p=(p*10)+r;
       }
       s=s/10;
   }
}
