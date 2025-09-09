#include "Librarian.h"
#include "Book.h"
#include "Member.h"
#include <iostream>
using namespace std;

Librarian::Librarian(string n, string id) : name(n), staffId(id) {}

void Librarian::manageBooks(Book* book) {
    cout << name << " (Librarian) is managing a book." << endl;
}

void Librarian::assistMember(Member* member) {
    cout << name << " (Librarian) is assisting a member." << endl;
}
