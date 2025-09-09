#ifndef MEMBER_H
#define MEMBER_H

#include <string>
#include <vector>
using namespace std;

class Book;

class Member {
private:
    string name;
    string staffId;
    vector<Book*> borrowedBooks;

public:
    Member(string n, string id);

    void manageBooks(Book* book);
    void assistMember(Member* member);

    void borrowBook(Book* book);
    void returnBook(Book* book);

    const vector<Book*>& getBorrowedBooks() const;
};

#endif
