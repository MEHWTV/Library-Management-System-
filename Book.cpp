
#include "Book.h"

Book::Book(int id, string title, string author) {
    this->id = id;
    this->title = title;
    this->author = author;
    available = true;
}

int Book::getId() const {
    return id;
}

string Book::getTitle() const {
    return title;
}

bool Book::isAvailable() const {
    return available;
}

void Book::borrowBook() {
    available = false;
}

void Book::returnBook() {
    available = true;
}

void Book::displayBook() const {
    cout << "ID: " << id << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Status: "
         << (available ? "Available" : "Borrowed")
         << endl;
    cout << "-------------------" << endl;
}
