
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"Enter n";
cin>>n;
int count =0;
for(int i=2;i<n;i++){
    if(n%i==0){
        count=1;
        break;
    }
}
if(count==1){
    cout<<"The no is not prime\n";
}
else{
    cout<<"The no prime";
}
return 0;
}
