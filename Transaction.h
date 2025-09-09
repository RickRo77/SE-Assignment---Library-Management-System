#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <vector>
#include <iostream>
#include "Book.h"
#include "Member.h"

class Transaction {
private:
    std::string transactionId;
    std::string issueDate;
    std::string returnDate;
    Member* member;              // composition: 1 member owns many transactions
    std::vector<Book*> books;    // must be 1..* (at least one book per transaction)

public:
    Transaction(std::string id, std::string issue, std::string ret, Member* m, Book* firstBook);

    void addBook(Book* b);
    void returnBook(Book* b);

    std::string getTransactionId() const;
    const std::vector<Book*>& getBooks() const;
};

#endif
