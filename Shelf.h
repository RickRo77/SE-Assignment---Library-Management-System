#ifndef SHELF_H
#define SHELF_H

#include <string>
#include <vector>
#include "Book.h"

class Shelf {
private:
    std::string shelfId;
    std::string category;
    std::vector<Book*> books; // aggregate relationship

public:
    Shelf(std::string id, std::string cat);

    void add_Book(Book* b);
    void remove_Book(Book* b);
    const std::vector<Book*>& getBooks() const;

    std::string getShelfId() const;
    std::string getCategory() const;
};

#endif
