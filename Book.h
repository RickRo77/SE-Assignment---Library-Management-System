#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    std::string status; // Available / Borrowed

public:
    Book(std::string t, std::string a, std::string i, std::string s);

    // getters
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getIsbn() const;
    std::string getStatus() const;

    // setters
    void setStatus(const std::string& s);

    // operations
    void borrow();
    void giveBack();
};

#endif
