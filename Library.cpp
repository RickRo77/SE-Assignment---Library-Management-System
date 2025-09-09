#include "Library.h"
#include "Book.h"
#include "Member.h"
#include "Librarian.h"
#include <iostream>
using namespace std;

Library::Library(string n, string loc) : name(n), location(loc) {}

void Library::addBook(Book* book) {
    books.push_back(book);
    cout << "Book added to library: " << name << endl;
}

void Library::issueBook(Book* book, Member* member) {
    cout << "Library issuing book to member." << endl;
    member->borrowBook(book);
}

void Library::returnBook(Book* book, Member* member) {
    cout << "Library returning book from member." << endl;
    member->returnBook(book);
}

void Library::addMember(Member* member) {
    members.push_back(member);
    cout << "Member added to library." << endl;
}

void Library::addLibrarian(Librarian* librarian) {
    librarians.push_back(librarian);
    cout << "Librarian added to library." << endl;
}

const vector<Book*>& Library::getBooks() const { return books; }
const vector<Member*>& Library::getMembers() const { return members; }
const vector<Librarian*>& Library::getLibrarians() const { return librarians; }
