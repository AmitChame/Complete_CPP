#include<iostream>
using namespace std;
class number{
int a,b;
public: void accept(){
    cout<<"Enter a:";
    cin>> a;
    cout<<"Enter b:";
    cin>> b;
}
void display(){
    cout<<"The value of a is"<<a<<"\n The value of b is"<<b;
}
void operator ++();
};
void number::operator++(){
a=++a;
b=++b;
}
int main(){
number obj;
obj.accept();
++obj;
obj.display();
return 0;
}
