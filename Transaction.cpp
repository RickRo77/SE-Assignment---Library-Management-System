#include "Transaction.h"
using namespace std;

Transaction::Transaction(string id, string issue, string ret, Member* m, Book* firstBook)
    : transactionId(id), issueDate(issue), returnDate(ret), member(m) 
{
    if (firstBook == nullptr) {
        cerr << "[Transaction] ERROR: Transaction must have at least one book!\n";
    } else {
        books.push_back(firstBook);
        cout << "[Transaction] " << transactionId << " created with book \"" 
             << firstBook->getTitle() << "\"\n";
        firstBook->borrow();
        member->borrowBook(firstBook);
    }
}

void Transaction::addBook(Book* b) {
    if (b) {
        books.push_back(b);
        cout << "[Transaction] Book \"" << b->getTitle() 
             << "\" added to transaction " << transactionId << "\n";
        b->borrow();
        member->borrowBook(b);
    }
}

void Transaction::returnBook(Book* b) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if (*it == b) {
            cout << "[Transaction] Returning book \"" << b->getTitle() 
                 << "\" in transaction " << transactionId << "\n";
            b->giveBack();
            member->returnBook(b);
            books.erase(it);
            return;
        }
    }
    cout << "[Transaction] Book not found in this transaction.\n";
}

string Transaction::getTransactionId() const { return transactionId; }
const vector<Book*>& Transaction::getBooks() const { return books; }
