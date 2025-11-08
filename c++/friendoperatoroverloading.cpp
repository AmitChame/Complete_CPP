#include <iostream>
using namespace std;

class book {
    string bookname, authorname;

public:
    book() {}

    book(string b, string a) {
        bookname = b;
        authorname = a;
    }

    friend bool operator==(book, book);
    friend bool operator!=(book, book);
};

bool operator==(book b1, book b2) {
    return (b1.bookname == b2.bookname) && (b1.authorname == b2.authorname);
}

bool operator!=(book b1, book b2) {
    return !(b1 == b2);
}

int main() {
    book b1("c", "amit"), b2("c", "amit");
    if (b1 == b2) {
        cout << "Same book";
    } else {
        cout << "Different book";
    }
    return 0;
}
