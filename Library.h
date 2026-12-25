
#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include <vector>

class Library {
private:
    vector<Book> books;

public:
    void addBook(const Book& book);
    void displayBooks() const;
    void borrowBook(int bookId);
    void returnBook(int bookId);
};

#endif
