#include<iostream>
using namespace std;
class arraydemo
{
    int arr[10];
public:
    void getdata();
    void display();
};
void arraydemo::getdata()
{
    int i;
    cout<<"Enter array elements";

    for( i=0;i<=10;i++)
    {
      cin>>arr[i];
    }

}
void arraydemo::display()
{
    int i;
    cout<<"The array elements are";
    for(i=0;i<=5;i++)
    {
        cout<<arr[i];
    }
}
int main()
{
    arraydemo a;
    a.getdata();
    a.display();
    return 0;
}
