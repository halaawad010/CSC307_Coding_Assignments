#include <iostream>
#include <cstring>

using namespace std;

// Declare the function prototype
void printInfo(const struct Books&); // Added const struct Books& to indicate the function takes a reference to a Books structure without modifying it.

struct Books { // Correctly defined the struct with the name 'Books'.
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

int main() {
    struct Books Book1;
    struct Books Book2;

    strcpy(Book1.title, "Advanced C++ Programming");
    strcpy(Book1.author, "Jackie Hong");
    strcpy(Book1.subject, "C++ Programming data structure");
    Book1.book_id = 93848582;

    strcpy(Book2.title, "Advanced Java Programming");
    strcpy(Book2.author, "Henry Suter");
    strcpy(Book2.subject, "Multi threading");
    Book2.book_id = 84858643;

    printInfo(Book1); // Called printInfo with Book1 to print its details.
    cout << "\n";
    printInfo(Book2); // Called printInfo with Book2 to print its details.

    return 0; // Indicating successful completion of the program.
}

void printInfo(const struct Books& book) { // Function definition; takes a reference to a Books object to avoid copying.
    // Print Book info
    cout << "Book title : " << book.title << endl; // Accesses the title of the book.
    cout << "Book author : " << book.author << endl; // Accesses the author of the book.
    cout << "Book subject : " << book.subject << endl; // Accesses the subject of the book.
    cout << "Book id : " << book.book_id << endl; // Accesses the book ID.
}
