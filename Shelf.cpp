#include "Shelf.h"
#include "Book.h"
#include <iostream>
#include <algorithm>
using namespace std;

Shelf::Shelf(string id, string category) 
    : shelfId(id), categoryName(category) {}

void Shelf::add_Book(Book* book) {
    books.push_back(book);
    cout << "Book added to shelf " << shelfId << endl;
}

void Shelf::remove_Book(Book* book) {
    auto it = find(books.begin(), books.end(), book);
    if (it != books.end()) {
        books.erase(it);
        cout << "Book removed from shelf " << shelfId << endl;
    }
}
