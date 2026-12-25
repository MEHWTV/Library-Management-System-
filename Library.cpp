
#include "Library.h"

void Library::addBook(const Book& book) {
    books.push_back(book);
    cout << "Book added successfully!" << endl;
}

void Library::displayBooks() const {
    if (books.size() == 0) {
        cout << "No books available." << endl;
        return;
    }

    for (const Book& book : books) {
        book.displayBook();
        cout << "-------------------" << endl;
    }
}

void Library::borrowBook(int bookId) {
    for (Book& book : books) {
        if (book.getId() == bookId) {

            if (book.isAvailable()) {
                book.borrowBook();
                cout << "Book borrowed successfully!" << endl;
            }
            else {
                cout << "Book is already borrowed!" << endl;
            }

            return;
        }
    }

    cout << "Book not found!" << endl;
}

void Library::returnBook(int bookId) {
    for (Book& book : books) {
        if (book.getId() == bookId) {

            if (!book.isAvailable()) {
                book.returnBook();
                cout << "Book returned successfully!" << endl;
            }
            else {
                cout << "Book is not borrowed!" << endl;
            }

            return;
        }
    }

    cout << "Book not found!" << endl;
}
