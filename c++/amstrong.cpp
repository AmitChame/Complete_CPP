#include<iostream>
using namespace std;
int main()
{
  int sum=0,n,rem,n1;
  cout<<"enter the no ";
  cin>>n;
  n1=n;
  while(n>0)
  {
    rem=n%10;
    sum=sum+(rem*rem*rem);
    n=n/10;
  }
  if(n1==sum)
  cout<<"the no is amstrong";
  else{
  cout<<"not amstrong";
}  }
