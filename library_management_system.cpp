#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const string FILENAME = "books.txt";

void addBook() {
    ofstream file(FILENAME, ios::app);
    string title, author;
    cout << "Enter book title: ";
    getline(cin, title);
    cout << "Enter author name: ";
    getline(cin, author);
    file << title << "," << author << endl;
    file.close();
    cout << "Book added successfully!\n\n";
}

void viewBooks() {
    ifstream file(FILENAME);
    string line;
    cout << "Books List:\n";
    while (getline(file, line)) {
        cout << line << endl;
    }
    cout << endl;
}

int main() {
    while (true) {
        cout << "==== Library Management System ====\n";
        cout << "1. Add Book\n";
        cout << "2. View Books\n";
        cout << "3. Exit\n";
        cout << "Choose an option: ";
        string choice;
        getline(cin, choice);

        if (choice == "1") addBook();
        else if (choice == "2") viewBooks();
        else if (choice == "3") {
            cout << "Exiting program...\n";
            break;
        } else cout << "Invalid choice!\n\n";
    }
    return 0;
}