#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

// Book struct
struct Book {
    string title;
    string isbn;
    string genre;
    string author;  // Added author field
    int releaseYear;
    bool isAvailable;

    Book(const string& t, const string& i, const string& g, const string& a, int y, bool available)
        : title(t), isbn(i), genre(g), author(a), releaseYear(y), isAvailable(available) {}
};

// User struct
struct User {
    string userID;
    string name;
    string contactDetails;
    vector<string> borrowedBooks;

    // Default constructor
    User() {}

    // Parameterized constructor
    User(const string& id, const string& n, const string& contact)
        : userID(id), name(n), contactDetails(contact) {}
};


// Library System
class LibrarySystem {
private:
    vector<Book> bookInventory;
    unordered_map<string, User> users;
    const string booksFilePath = "/Users/halahossam/Desktop/finalproject/books.txt";
    const string usersFilePath = "/Users/halahossam/Desktop/finalproject/users.txt";

public:
    void loadBooksFromFile(const string& filename) {
        ifstream file(filename);
        if (!file) {
            cout << "File " << filename << " not found. Creating an empty file.\n";
            ofstream createFile(filename);
            createFile.close();
            return;
        }

        string line;
        while (getline(file, line)) {
            stringstream ss(line);
            string title, isbn, genre, author, releaseYear, available;

            // Extract values from CSV
            getline(ss, title, ',');
            getline(ss, isbn, ',');
            getline(ss, genre, ',');
            getline(ss, author, ',');
            getline(ss, releaseYear, ',');
            getline(ss, available, ',');

            // Check if releaseYear is valid before converting it to integer
            int year = 0;
            try {
                year = stoi(releaseYear);
            } catch (const invalid_argument& e) {
                cout << "Invalid release year format for book: " << title << " (ISBN: " << isbn << "). Skipping this entry.\n";
                continue; // Skip this book if the release year is invalid
            }

            // Add book to inventory
            bookInventory.emplace_back(title, isbn, genre, author, year, available == "1");
        }
        file.close();
    }


    void saveBooksToFile(const string& filename) {
        ofstream file(filename);
        if (!file) {
            cerr << "Error: Unable to open " << filename << " for writing.\n";
            return;
        }

        for (const auto& book : bookInventory) {
            file << book.title << "," << book.isbn << "," << book.genre << ","
                 << book.author << "," << book.releaseYear << "," << (book.isAvailable ? "1" : "0") << endl;
        }
        file.close();
    }

    void loadUsersFromFile(const string& filename) {
        ifstream file(filename);
        if (!file) {
            cout << "File " << filename << " not found. Creating an empty file.\n";
            ofstream createFile(filename);
            createFile.close();
            return;
        }

        string line;
        while (getline(file, line)) {
            stringstream ss(line);
            string userID, name, contact, book;
            getline(ss, userID, ',');
            getline(ss, name, ',');
            getline(ss, contact, ',');

            User user(userID, name, contact);
            while (getline(ss, book, ',')) {
                user.borrowedBooks.push_back(book);
            }

            users[userID] = user;
        }
        file.close();
    }

    void saveUsersToFile(const string& filename) {
        ofstream file(filename);
        if (!file) {
            cerr << "Error: Unable to open " << filename << " for writing.\n";
            return;
        }

        for (const auto& [userID, user] : users) {
            file << userID << "," << user.name << "," << user.contactDetails;
            for (const auto& book : user.borrowedBooks) {
                file << "," << book;
            }
            file << endl;
        }
        file.close();
    }

    void addBook(const string& title, const string& isbn, const string& genre, const string& author, int year) {
        bookInventory.emplace_back(title, isbn, genre, author, year, true);
        saveBooksToFile(booksFilePath);
        cout << "Book added successfully.\n";
    }

    void removeBook(const string& isbn) {
        auto it = remove_if(bookInventory.begin(), bookInventory.end(),
                            [&isbn](const Book& book) { return book.isbn == isbn; });
        if (it != bookInventory.end()) {
            bookInventory.erase(it, bookInventory.end());
            saveBooksToFile(booksFilePath);
            cout << "Book removed successfully.\n";
        } else {
            cout << "Book not found.\n";
        }
    }

    void addUser(const string& name, const string& contact) {
        // Extract the last 4 digits of the phone number
        string phoneNumber = contact;  // Assuming contact is phone number
        string last4Digits = phoneNumber.substr(phoneNumber.length() - 4);

        // Extract the last name (assumed to be the last part of the full name)
        string lastName = name.substr(name.find_last_of(" ") + 1);

        // Generate the user ID by combining the last 4 digits of the phone number and the last name
        string userID = last4Digits + lastName;

        // Check if user already exists with the same ID
        if (users.find(userID) != users.end()) {
            cout << "User ID already exists.\n";
            return;
        }

        // Create new user and add to the system
        users[userID] = User(userID, name, contact);
        saveUsersToFile(usersFilePath);
        cout << "User added successfully with ID: " << userID << endl;
    }


    void removeUser(const string& userID) {
        if (users.find(userID) == users.end()) {
            cout << "User not found.\n";
            return;
        }

        if (!users[userID].borrowedBooks.empty()) {
            cout << "User cannot be removed because they have borrowed books.\n";
            return;
        }

        users.erase(userID);
        saveUsersToFile(usersFilePath);
        cout << "User removed successfully.\n";
    }

    void borrowBook(const string& userID, const string& isbn) {
        if (users.find(userID) == users.end()) {
            cout << "User not found.\n";
            return;
        }

        bool foundBook = false;
        
        for (auto& book : bookInventory) {
            if (book.isbn == isbn) {
                foundBook = true;  // Book found in inventory
                if (book.isAvailable) {
                    book.isAvailable = false;
                    users[userID].borrowedBooks.push_back(isbn);  // Add book to user's borrowed list
                    saveBooksToFile(booksFilePath);
                    saveUsersToFile(usersFilePath);
                    cout << "Book borrowed successfully.\n";
                } else {
                    cout << "Book not available.\n";  // Book is already borrowed
                }
                return;
            }
        }
        
        // If the book wasn't found in the inventory
        if (!foundBook) {
            cout << "Book not found, but we will request it for you as soon as possible.\n";
        }
    }


    void returnBook(const string& userID, const string& isbn) {
        if (users.find(userID) == users.end()) {
            cout << "User not found.\n";
            return;
        }

        auto& borrowedBooks = users[userID].borrowedBooks;
        auto it = find(borrowedBooks.begin(), borrowedBooks.end(), isbn);
        if (it == borrowedBooks.end()) {
            cout << "Book not found in user's borrowed list.\n";
            return;
        }

        borrowedBooks.erase(it);
        for (auto& book : bookInventory) {
            if (book.isbn == isbn) {
                book.isAvailable = true;
                break;
            }
        }

        saveBooksToFile(booksFilePath);
        saveUsersToFile(usersFilePath);
        cout << "Book returned successfully.\n";
    }

    void searchBook(const string& query) {
        for (const auto& book : bookInventory) {
            if (book.title.find(query) != string::npos || book.isbn == query) {
                cout << "Found: " << book.title << " (ISBN: " << book.isbn
                     << ", Genre: " << book.genre << ", Author: " << book.author
                     << ", Year: " << book.releaseYear
                     << ", Available: " << (book.isAvailable ? "Yes" : "No") << ")\n";
                return;
            }
        }
        cout << "Book not found, but we will request it for you as soon as possible.\n";
    }

    void searchUser(const string& userID) {
        if (users.find(userID) != users.end()) {
            const User& user = users[userID];
            cout << "User ID: " << user.userID << ", Name: " << user.name
                 << ", Contact: " << user.contactDetails << "\nBorrowed Books:\n";

            // Iterate through the list of borrowed books and display the book titles
            for (const auto& isbn : user.borrowedBooks) {
                bool found = false;
                for (const auto& book : bookInventory) {
                    if (book.isbn == isbn) {
                        cout << "  - " << book.title << endl;  // Show book title instead of ISBN
                        found = true;
                        break;
                    }
                }

                // If the book is not found in inventory (shouldn't happen if data is consistent)
                if (!found) {
                    cout << "  - (Book not found in inventory, ISBN: " << isbn << ")" << endl;
                }
            }
        } else {
            cout << "User not found.\n";
        }
    }

};

// Main
int main() {
    LibrarySystem library;
    library.loadBooksFromFile("/Users/halahossam/Desktop/finalproject/books.txt");
    library.loadUsersFromFile("/Users/halahossam/Desktop/finalproject/users.txt");

    int choice;
    do {
        cout << "\nLibrary Management System\n";
        cout << "1. Add a Book\n";
        cout << "2. Remove a Book\n";
        cout << "3. Add a User\n";
        cout << "4. Borrow a Book\n";
        cout << "5. Return a Book\n";
        cout << "6. Search for a Book\n";
        cout << "7. Search for a User\n";
        cout << "8. Remove a User\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1: {
                string title, isbn, genre, author;
                int year;
                cout << "Enter book title: ";
                getline(cin, title);
                cout << "Enter book ISBN: ";
                getline(cin, isbn);
                cout << "Enter genre: ";
                getline(cin, genre);
                cout << "Enter author: ";
                getline(cin, author);
                cout << "Enter release year: ";
                cin >> year;
                library.addBook(title, isbn, genre, author, year);
                break;
            }
            case 2: {
                string isbn;
                cout << "Enter ISBN of book to remove: ";
                getline(cin, isbn);
                library.removeBook(isbn);
                break;
            }
            case 3: {
                string name, contact;
                cout << "Enter name: ";
                getline(cin, name);
                cout << "Enter contact details (phone number): ";
                getline(cin, contact);
                library.addUser(name, contact);
                break;
            }

            case 4: {
                string userID, isbn;
                cout << "Enter user ID: ";
                getline(cin, userID);
                cout << "Enter ISBN of book to borrow: ";
                getline(cin, isbn);
                library.borrowBook(userID, isbn);
                break;
            }
            case 5: {
                string userID, isbn;
                cout << "Enter user ID: ";
                getline(cin, userID);
                cout << "Enter ISBN of book to return: ";
                getline(cin, isbn);
                library.returnBook(userID, isbn);
                break;
            }
            case 6: {
                string query;
                cout << "Enter book title or ISBN to search: ";
                getline(cin, query);
                library.searchBook(query);
                break;
            }
            case 7: {
                string userID;
                cout << "Enter user ID to search: ";
                getline(cin, userID);
                library.searchUser(userID);
                break;
            }
            case 8: {
                string userID;
                cout << "Enter user ID to remove: ";
                getline(cin, userID);
                library.removeUser(userID);
                break;
            }
            case 9:
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 9);

    return 0;
}
