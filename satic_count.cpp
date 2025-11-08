#include <iostream>
using namespace std;
class book
{
   int b_id;
   string b_name,b_author,b_publication;
   static  int count;
   public:
       void accept()
       {
           cout<<"Enter id";
           cin>>b_id;
           cout<<"Enter name";
           cin>>b_name;
           cout<<"Enter author";
           cin>>b_author;
           cout<<"Enter publication";
           cin>>b_publication;
           count++;


       }
       void display()
       {
           cout<<"count"<<count<<endl;
           cout<<"id"<<b_id<< endl;
           cout<<"name"<<b_name<<endl;
           cout<<"author"<<b_author<<endl;
           cout<<"publication"<<b_publication;

       }

};
 int book::count=0;
int main()
{
    book obj;
    obj.accept();
    obj.display();
    return 0;
}

