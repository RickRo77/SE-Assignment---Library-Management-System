#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    string status;

public:
    Book(string t, string a, string i, string s);
    void borrowBook();
    void returnBook();
};

#endif
