
#include <iostream>
#include <string>

#include "Library.h"
#include "StudentMember.h"
#include "TeacherMember.h"

using namespace std;

int main() {

    Library library;

    StudentMember student1(101, "Ali");
    TeacherMember teacher1(102, "Ahmed");

    Member* members[2] = {&student1, &teacher1};

    library.addBook(Book(1, "The Hobbit", "Tolkien"));
    library.addBook(Book(2, "1984", "George Orwell"));

    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Display Members\n";
        cout << "4. Borrow Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {

            int id;
            string title, author;

            cout << "Enter Book ID: ";
            cin >> id;

            

            cout << "Enter Title: ";
            getline(cin, title);

            cout << "Enter Author: ";
            getline(cin, author);

            library.addBook(Book(id, title, author));
        }

        else if (choice == 2) {
            library.displayBooks();
        }

        else if (choice == 3) {

            for (int i = 0; i < 2; i++) {
                members[i]->displayInfo();
                cout << "-------------------" << endl;
            }
        }

        else if (choice == 4) {

            int id;

            cout << "Enter Book ID: ";
            cin >> id;

            library.borrowBook(id);
        }

        else if (choice == 5) {

            int id;

            cout << "Enter Book ID: ";
            cin >> id;

            library.returnBook(id);
        }

        else if (choice == 6) {
            cout << "Goodbye!" << endl;
        }

        else {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}
