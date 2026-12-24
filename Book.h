
#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool available;

public:
    Book(int id, string title, string author);

    int getId() const;
    string getTitle() const;
    bool isAvailable() const;

    void borrowBook();
    void returnBook();
    void displayBook() const;
};

#endif
