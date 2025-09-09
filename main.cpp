#include <iostream>
#include <iomanip>
#include "Library.h"
#include "Book.h"
#include "Member.h"
#include "Transaction.h"
#include "Librarian.h"
#include "Shelf.h"

using namespace std;

static void printHeader(const string &title) {
    cout << "\n=== " << title << " ===\n";
}

int main() {
    // Create library
    printHeader("Setup: Creating library");
    Library lib("Central Library", "Downtown");
    cout << "[Library] Created: " << "Central Library" << " at Downtown\n";

    // Create books (Library - Book 1:0..* aggregate)
    printHeader("Creating Books (1:0..* aggregate)");
    Book b1("1984", "George Orwell", "12345", "Available");
    Book b2("Brave New World", "Aldous Huxley", "67890", "Available");
    cout << "[Book] Created: " << b1.getTitle() << " (ISBN " << b1.getIsbn() << ")\n";
    cout << "[Book] Created: " << b2.getTitle() << " (ISBN " << b2.getIsbn() << ")\n";

    // Create members (Library - Member 1:0..* )
    printHeader("Creating Members (1:0..* )");
    Member m1("Alice", "M001");
    Member m2("Bob", "M002");
    cout << "[Member] Created: " << "Alice (M001)\n";
    cout << "[Member] Created: " << "Bob (M002)\n";

    // Create librarians (Library - Librarian 1:n) - at least 2 to satisfy 1:n
    printHeader("Creating Librarians (1:n)");
    Librarian l1("Charles", "L001");
    Librarian l2("Diana", "L002");
    cout << "[Librarian] Created: Charles (L001)\n";
    cout << "[Librarian] Created: Diana (L002)\n";

    // Create shelf and add books (Book - Shelf 0..*:1 aggregate)
    printHeader("Shelf operations (0..*:1 aggregate)");
    Shelf shelf1("S001", "Fiction");
    shelf1.add_Book(&b1);
    shelf1.add_Book(&b2);
    cout << "[Shelf] Shelf " << "S001" << " contains " << shelf1.getBooks().size() << " books\n";

    // Add books, members, librarians to library
    printHeader("Library aggregation: adding books, members, librarians");
    lib.addBook(&b1);
    lib.addBook(&b2);
    lib.addMember(&m1);
    lib.addMember(&m2);
    lib.addLibrarian(&l1);
    lib.addLibrarian(&l2);
    cout << "[Library] Total books in library: " << lib.getBooks().size() << "\n";
    cout << "[Library] Total members in library: " << lib.getMembers().size() << "\n";
    cout << "[Library] Total librarians in library: " << lib.getLibrarians().size() << "\n";

    // Call some member & librarian methods
    printHeader("Calling manage/assist methods");
    m1.manageBooks(&b1);
    m2.assistMember(&m1);
    l1.manageBooks(&b2);
    l2.assistMember(&m2);

    // Transaction usage:
    // Enforce Book–Transaction (1..*:1) by creating a transaction with at least one book.
    printHeader("Transaction: create and operate (Book–Transaction 1..*:1)");
    Transaction t1("T001", "2025-09-09", "2025-09-16", &m1, &b1); // must pass firstBook
    t1.addBook(&b2);
    t1.returnBook(&b1);

    // Demonstrate library issuing and returning (Library::issueBook / returnBook)
    printHeader("Library-level issue/return (using library methods)");
    lib.issueBook(&b2, &m2);   
    lib.returnBook(&b2, &m2); 

    // Show members' borrowed books summary
    printHeader("Members' borrowed books summary");
    cout << left << setw(12) << "Member" << setw(20) << "BorrowedCount" << "\n";
    cout << left << setw(12) << "Alice"  << setw(20) << m1.getBorrowedBooks().size() << "\n";
    cout << left << setw(12) << "Bob"    << setw(20) << m2.getBorrowedBooks().size() << "\n";

    // Remove a book from shelf (demonstrate Shelf::remove_Book)
    printHeader("Shelf remove operation");
    shelf1.remove_Book(&b2);
    cout << "[Shelf] After removal, shelf S001 contains " << shelf1.getBooks().size() << " books\n";

    // Final summary
    printHeader("Final Summary");
    cout << "[Library] " << "Central Library" << " at Downtown\n";
    cout << "  - Books registered: " << lib.getBooks().size() << "\n";
    cout << "  - Members registered: " << lib.getMembers().size() << "\n";
    cout << "  - Librarians registered: " << lib.getLibrarians().size() << "\n";
    cout << "  - Transactions for Alice (via Transaction t1): " << t1.getBooks().size() << " book(s) currently in transaction t1\n";

    cout << "\nDemo finished. All outputs were printed to terminal.\n";
    return 0;
}
