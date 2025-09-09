#include "Library.h"
#include "Book.h"
#include "Member.h"
#include "Transaction.h"
#include "Librarian.h"
#include "Shelf.h"

int main() {
    Library lib("Central Library", "Downtown");
    Book b1("1984", "George Orwell", "12345", "Available");
    Book b2("Brave New World", "Aldous Huxley", "67890", "Available");
    
    Member m1("Alice", "M001");
    Member m2("Bob", "M002");
    Librarian l1("Charles", "L001");
    Shelf shelf1("S001", "Fiction");

    lib.addBook(&b1);
    lib.addBook(&b2);
    lib.addMember(&m1);
    lib.addMember(&m2);
    lib.addLibrarian(&l1);

    shelf1.add_Book(&b1);
    shelf1.add_Book(&b2);

    Transaction t1("T001", "2025-09-09", "2025-09-16", &m1);
    t1.issueBook(&b1);
    t1.returnBook(&b1);

    return 0;
}
