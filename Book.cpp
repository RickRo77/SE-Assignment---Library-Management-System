#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string t, string a, string i, string s) 
    : title(t), author(a), isbn(i), status(s) {}

void Book::borrowBook() {
    cout << "Borrowing book: " << title << endl;
    status = "Borrowed";
}

void Book::returnBook() {
    cout << "Returning book: " << title << endl;
    status = "Available";
}
