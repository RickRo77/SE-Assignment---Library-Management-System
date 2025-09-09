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

- **Add books** to the library and organize them on shelves (Library–Book, Book–Shelf).
- **Register members** who can borrow and return books.
- **Assign librarians** to the library (Library–Librarian).
- **Create borrowing and returning transactions** that associate members with one or more books (Member–Transaction, Book–Transaction).
- **Issue and return books** both at the transaction level and directly via the library.
- **Manage relationships** such as:
  - A shelf holding multiple books (aggregation).
  - A library aggregating books, members, and librarians.
  - A transaction composed of at least one book and tied to exactly one member.
- **View summaries** of:
  - Books currently on shelves.
  - Members and their borrowed book counts.
  - Transactions and their associated books.
