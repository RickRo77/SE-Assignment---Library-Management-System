#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <vector>
using namespace std;

class Book;
class Member;

class Transaction {
private:
    string transactionId;
    string issueDate;
    string returnDate;
    Member* member; 
    vector<Book*> books;

public:
    Transaction(string id, string issue, string ret, Member* m);

    void issueBook(Book* book);
    void returnBook(Book* book);

    Member* getMember() const;
    const vector<Book*>& getBooks() const;
};

#endif
