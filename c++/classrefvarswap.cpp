//Q.6
#include<iostream>
using namespace std;
class refvarswap
{
    int x;
    int y;
public:
    void accept()
    {
        cout<<"enter two no";
        cin>>x>>y;
        swap(x,y);
    }
    void swap(int &a,int &b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}
void display()
{
    cout<<"swapped no are"<<x<<" "<<y;
}
};
int main()
{
     refvarswap s;
    s.accept();
    s.display();
}
