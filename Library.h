
#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Member.h"
#include <vector>

class Library {
private:
    vector<Book> books;
    vector<Member*> members;

public:
    ~Library();

    void addBook(const Book& book);
    void addMember(Member* member);

    void displayBooks() const;
    void displayMembers() const;

    void borrowBook(int bookId);
    void returnBook(int bookId);
};

#endif
