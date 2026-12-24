
#include <iostream>
#include <limits>
#include "Library.h"
#include "StudentMember.h"
#include "TeacherMember.h"

using namespace std;

int main() {

    Library library;
    int choice;

    library.addBook(Book(1, "The Hobbit", "Tolkien"));
    library.addBook(Book(2, "1984", "George Orwell"));

    library.addMember(new StudentMember(101, "Ali"));
    library.addMember(new TeacherMember(102, "Ahmed"));

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Register Student\n";
        cout << "4. Register Teacher\n";
        cout << "5. Display Members\n";
        cout << "6. Borrow Book\n";
        cout << "7. Return Book\n";
        cout << "8. Exit\n";
        cout << "Choose: ";

        cin >> choice;

        try {
            if (choice == 1) {
                int id;
                string title, author;

                cout << "Enter Book ID: ";
                cin >> id;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Title: ";
                getline(cin, title);

                cout << "Enter Author: ";
                getline(cin, author);

                library.addBook(Book(id, title, author));
            }

            else if (choice == 2) {
                library.displayBooks();
            }

            else if (choice == 3 || choice == 4) {
                int id;
                string name;

                cout << "Enter Member ID: ";
                cin >> id;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Name: ";
                getline(cin, name);

                if (choice == 3)
                    library.addMember(new StudentMember(id, name));
                else
                    library.addMember(new TeacherMember(id, name));
            }

            else if (choice == 5) {
                library.displayMembers();
            }

            else if (choice == 6) {
                int id;
                cout << "Enter Book ID: ";
                cin >> id;

                library.borrowBook(id);
            }

            else if (choice == 7) {
                int id;
                cout << "Enter Book ID: ";
                cin >> id;

                library.returnBook(id);
            }

            else if (choice == 8) {
                cout << "Goodbye!\n";
            }

            else {
                cout << "Invalid choice!\n";
            }
        }
        catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }

    } while (choice != 8);

    return 0;
}
