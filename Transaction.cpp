#include "Transaction.h"
#include "Book.h"
#include "Member.h"
#include <iostream>
#include <algorithm>
using namespace std;

Transaction::Transaction(string id, string issue, string ret, Member* m)
    : transactionId(id), issueDate(issue), returnDate(ret), member(m) {}

void Transaction::issueBook(Book* book) {
    books.push_back(book);
    member->borrowBook(book);
    cout << "Transaction " << transactionId << ": Issued book." << endl;
}

void Transaction::returnBook(Book* book) {
    auto it = find(books.begin(), books.end(), book);
    if (it != books.end()) {
        books.erase(it);
        member->returnBook(book);
        cout << "Transaction " << transactionId << ": Returned book." << endl;
    }
}

Member* Transaction::getMember() const { return member; }
const vector<Book*>& Transaction::getBooks() const { return books; }
