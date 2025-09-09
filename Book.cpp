#include "Book.h"
using namespace std;

Book::Book(string t, string a, string i, string s)
    : title(t), author(a), isbn(i), status(s) {}

string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
string Book::getIsbn() const { return isbn; }
string Book::getStatus() const { return status; }

void Book::setStatus(const string& s) { status = s; }

void Book::borrow() {
    if (status == "Available") {
        status = "Borrowed";
        cout << "[Book] " << title << " has been borrowed.\n";
    } else {
        cout << "[Book] " << title << " is already borrowed.\n";
    }
}

void Book::giveBack() {
    if (status == "Borrowed") {
        status = "Available";
        cout << "[Book] " << title << " has been returned.\n";
    } else {
        cout << "[Book] " << title << " was not borrowed.\n";
    }
}
