# Library Management System (C++ UML Implementation)

This project is a **C++ implementation** of a Library Management System based on a UML class diagram. It demonstrates relationships such as **aggregation, composition, and associations** across multiple classes.

## Features

* `Library` manages **Books, Members, and Librarians**.
* `Member` can **borrow and return Books**.
* `Transaction` tracks borrowing/returning of books (**composition with Member**).
* `Shelf` organizes Books (aggregation).
* Enforces UML relationships such as:
   * Library–Librarian (**1 : n**)
   * Library–Book (**1 : 0..\*** aggregation)
   * Library–Member (**1 : 0..\***)
   * Member–Book (**0..\* : 0..\***)
   * Member–Transaction (**1 : 0..\*** composition)
   * Book–Transaction (**1..\* : 1**)
   * Book–Shelf (**0..\* : 1** aggregation)

## Project Structure

```
LibrarySystem/
│── main.cpp
│── Book.h / Book.cpp
│── Member.h / Member.cpp
│── Librarian.h / Librarian.cpp
│── Shelf.h / Shelf.cpp
│── Library.h / Library.cpp
│── Transaction.h / Transaction.cpp
│── Makefile
│── README.md
```

## Build & Run

### 1. Using `make`

```bash
make        # compile the project
./library   # run (Linux/macOS)
make clean  # remove build artifacts
```

### 2. Without `make` (manual compile)

```bash
g++ -std=c++17 -Wall -o library \
    main.cpp Book.cpp Member.cpp Librarian.cpp Shelf.cpp Library.cpp Transaction.cpp
./library
```

## Example Run

```
Book added to library: Central Library
Book added to library: Central Library
Member added to library.
Member added to library.
Librarian added to library.
Book added to shelf S001
Book added to shelf S001
Borrowing book: 1984
Alice borrowed a book.
Transaction T001: Issued book.
Returning book: 1984
Alice returned a book.
Transaction T001: Returned book.
```

## Requirements

* C++17 or newer
* g++ or clang++

## UML Class Relationships

This implementation follows object-oriented design principles:

- **Composition**: Member owns Transaction objects (when Member is destroyed, Transactions are also destroyed)
- **Aggregation**: Library contains Books and Members (can exist independently)
- **Association**: Members can borrow multiple Books, Books can be borrowed by multiple Members

## Usage

The system allows you to:

1. Add books to the library
2. Register members
3. Assign librarians
4. Create borrowing/returning transactions