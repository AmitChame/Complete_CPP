#include<iostream>
using namespace std;
inline float  area()
{
    int r ;

    cout<<"Enter the radius"<<endl;
    cin>>r;
    return 3.14*r*r;

}
inline float volume()
{
    int r,h;

    cout<<"enter radius and height"<<endl;
    cin>>r>>h;
    return 3.14*r*r*h;
}
int main()
{
    cout<<"The areaof circle is" <<area()<<endl;
    cout<<"The volume of cylinder"<<volume();
    return 0;

}
