#include "Member.h"
#include "Book.h"
#include <iostream>
#include <algorithm>
using namespace std;

Member::Member(string n, string id) : name(n), staffId(id) {}

void Member::manageBooks(Book* book) {
    cout << name << " is managing a book." << endl;
}

void Member::assistMember(Member* member) {
    cout << name << " is assisting another member." << endl;
}

void Member::borrowBook(Book* book) {
    borrowedBooks.push_back(book);
    book->borrowBook();
    cout << name << " borrowed a book." << endl;
}

void Member::returnBook(Book* book) {
    auto it = find(borrowedBooks.begin(), borrowedBooks.end(), book);
    if (it != borrowedBooks.end()) {
        borrowedBooks.erase(it);
        book->returnBook();
        cout << name << " returned a book." << endl;
    }
}

const vector<Book*>& Member::getBorrowedBooks() const { return borrowedBooks; }
