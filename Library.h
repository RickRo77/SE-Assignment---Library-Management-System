#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
using namespace std;

class Book;
class Member;
class Librarian;

class Library {
private:
    string name;
    string location;
    vector<Book*> books;
    vector<Member*> members;
    vector<Librarian*> librarians;

public:
    Library(string n, string loc);

    void addBook(Book* book);
    void issueBook(Book* book, Member* member);
    void returnBook(Book* book, Member* member);

    void addMember(Member* member);
    void addLibrarian(Librarian* librarian);

    const vector<Book*>& getBooks() const;
    const vector<Member*>& getMembers() const;
    const vector<Librarian*>& getLibrarians() const;
};

#endif
