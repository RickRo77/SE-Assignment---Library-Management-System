#include "Shelf.h"
#include <iostream>
using namespace std;

Shelf::Shelf(string id, string cat) : shelfId(id), category(cat) {}

void Shelf::add_Book(Book* b) {
    books.push_back(b);
    cout << "[Shelf] Book \"" << b->getTitle() << "\" added to shelf " << shelfId << "\n";
}

void Shelf::remove_Book(Book* b) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if (*it == b) {
            cout << "[Shelf] Book \"" << b->getTitle() << "\" removed from shelf " << shelfId << "\n";
            books.erase(it);
            return;
        }
    }
    cout << "[Shelf] Book not found on shelf " << shelfId << "\n";
}

const vector<Book*>& Shelf::getBooks() const {
    return books;
}

string Shelf::getShelfId() const { return shelfId; }
string Shelf::getCategory() const { return category; }
