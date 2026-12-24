
#include "Library.h"
#include <stdexcept>

Library::~Library() {
    for (Member* member : members) {
        delete member;
    }
}

void Library::addBook(const Book& book) {
    books.push_back(book);
    cout << "Book added successfully!" << endl;
}

void Library::addMember(Member* member) {
    members.push_back(member);
    cout << "Member registered successfully!" << endl;
}

void Library::displayBooks() const {
    if (books.empty()) {
        cout << "No books available." << endl;
        return;
    }

    for (const Book& book : books) {
        book.displayBook();
    }
}

void Library::displayMembers() const {
    if (members.empty()) {
        cout << "No members registered." << endl;
        return;
    }

    for (Member* member : members) {
        member->displayInfo();
        cout << "-------------------" << endl;
    }
}

void Library::borrowBook(int bookId) {
    for (Book& book : books) {
        if (book.getId() == bookId) {
            if (!book.isAvailable()) {
                throw runtime_error("Book is already borrowed!");
            }

            book.borrowBook();
            cout << "Book borrowed successfully!" << endl;
            return;
        }
    }

    throw runtime_error("Book not found!");
}

void Library::returnBook(int bookId) {
    for (Book& book : books) {
        if (book.getId() == bookId) {
            if (book.isAvailable()) {
                throw runtime_error("Book is not borrowed!");
            }

            book.returnBook();
            cout << "Book returned successfully!" << endl;
            return;
        }
    }

    throw runtime_error("Book not found!");
}
