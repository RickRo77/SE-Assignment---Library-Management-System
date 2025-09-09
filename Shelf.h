#ifndef SHELF_H
#define SHELF_H

#include <string>
#include <vector>
using namespace std;

class Book;

class Shelf {
private:
    string shelfId;
    string categoryName;
    vector<Book*> books;

public:
    Shelf(string id, string category);
    void add_Book(Book* book);
    void remove_Book(Book* book);
};

#endif
