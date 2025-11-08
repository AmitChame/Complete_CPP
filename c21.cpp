#include <iostream>
#include <cstring>
using namespace std;
class book
{
    string bookname, authorname;

public:
    book()
    {
        bookname = "Hello World";
        authorname = "Akash";
    }
    book(string bname, string aname)
    {
        bookname = bname;
        authorname = aname;
    }

    friend bool operator==(book obj1, book obj2);
    friend bool operator!=(book obj1, book obj2);
};
bool operator==(book obj1, book obj2)
{
    return ((obj1.bookname == obj2.bookname) && (obj1.authorname == obj2.authorname));
}

bool operator!=(book obj1, book obj2)
{
    return ((obj1.bookname != obj2.bookname) && (obj1.authorname != obj2.authorname));
}
int main()
{
    book obj1("CPP", "Harsh"), obj2("CPP", "Harsh"), obj3;
    if (obj1 == obj2)
        cout << "Books are same";
    if (obj1 != obj3)
        cout << "\nBooks are not the same";
    return 0;
}
