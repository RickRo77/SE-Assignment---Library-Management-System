#ifndef LIBRARIAN_H
#define LIBRARIAN_H

#include <string>
using namespace std;

class Book;
class Member;

class Librarian {
private:
    string name;
    string staffId;

public:
    Librarian(string n, string id);
    void manageBooks(Book* book);
    void assistMember(Member* member);
};

#endif
