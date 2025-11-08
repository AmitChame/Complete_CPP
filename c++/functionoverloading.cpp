#include<iostream>
using namespace std;
string add(string a,string b)
{
    return(a+b);
}
float add(float a,float b)
{
    return(a+b);
}
int main()
{
    cout<< add("abc","ser");
    cout<<add(2.34,3.332);
}
