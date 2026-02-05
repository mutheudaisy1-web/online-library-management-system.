#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Book {
public:
    string title;
    string author;
    string isbn;
    bool available;

    Book(string t, string a, string i) {
        title = t;
        author = a;
        isbn = i;
        available = true;
    }

    void display() {
        cout << "Title: " << title
             << ", Author: " << author
             << ", ISBN: " << isbn
             << ", Available: " << (available ? "Yes" : "No") << endl;
    }
};
class User {
public:
    int userID;
    string name;

    User(int id, string n) {
        userID = id;
        name = n;
    }

    void displayUser() {
        cout << "User ID: " << userID
             << ", Name: " << name << endl;
    }
};
class Library {
public:
    vector<Book> books;
    vector<User> users;

    void addBook(Book b) {
        books.push_back(b);
    }

    void addUser(User u) {
        users.push_back(u);
    }

    void showBooks() {
        for (int i = 0; i < books.size(); i++) {
            books[i].display();
        }
    }

    void borrowBook(string isbn) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].isbn == isbn && books[i].available) {
                books[i].available = false;
                cout << "Book borrowed successfully.\n";
                return;
            }
        }
        cout << "Book not available.\n";
    }

    void returnBook(string isbn) {
        for (int i = 0; i < books.size(); i++) {
            if (books[i].isbn == isbn) {
                books[i].available = true;
                cout << "Book returned successfully.\n";
                return;
            }
        }
    }
};
int main() {
    Library lib;

    int choice;
    string title, author, isbn;
    int userID;
    string name;

    do {
        cout << "\n===== LIBRARY MENU =====\n";
        cout << "1. Add Book\n";
        cout << "2. Show All Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Add User\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter title: ";
                cin.ignore();
                getline(cin, title);
                cout << "Enter author: ";
                getline(cin, author);
                cout << "Enter ISBN: ";
                getline(cin, isbn);
                lib.addBook(Book(title, author, isbn));
                break;

            case 2:
                lib.showBooks();
                break;

            case 3:
                cout << "Enter ISBN to borrow: ";
                cin >> isbn;
                lib.borrowBook(isbn);
                break;

            case 4:
                cout << "Enter ISBN to return: ";
                cin >> isbn;
                lib.returnBook(isbn);
                break;

            case 5:
                cout << "Enter User ID: ";
                cin >> userID;
                cout << "Enter Name: ";
                cin.ignore();
                getline(cin, name);
                lib.addUser(User(userID, name));
                break;

            case 0:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while(choice != 0);

    return 0;
}
