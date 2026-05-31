#include "function.h"
#include <iostream>
#include <iomanip>
#include <limits>

void addBook(LibraryBook books[], int& bookCount, int maxBooks) {
    if (bookCount >= maxBooks) {
        std::cout << "Cannot add more books; library is full.\n";
        return;
    }

    int id;
    std::string title;
    std::string author;

    std::cout << "Enter book ID: ";
    std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter title: ";
    std::getline(std::cin, title);
    std::cout << "Enter author: ";
    std::getline(std::cin, author);

    books[bookCount] = LibraryBook(id, title, author);
    bookCount++;
    std::cout << "Book added successfully.\n";
}

void displayBooks(const LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "No books in the library.\n";
        return;
    }

    std::cout << "Books in library:\n";
    for (int i = 0; i < bookCount; ++i) {
        const LibraryBook& book = books[i];
        std::cout << "ID: " << book.getBookID()
                  << ", Title: " << book.getTitle()
                  << ", Author: " << book.getAuthor()
                  << ", Borrowed: " << (book.getIsBorrowed() ? "yes" : "no")
                  << ", Days Borrowed: " << book.getDaysBorrowed()
                  << ", Borrower: " << book.getBorrowerName() << "\n";
    }
}

void borrowBookMenu(LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "No books available to borrow.\n";
        return;
    }

    int id;
    std::cout << "Enter the book ID to borrow: ";
    std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (int i = 0; i < bookCount; ++i) {
        if (books[i].getBookID() == id) {
            if (books[i].getIsBorrowed()) {
                std::cout << "That book is already borrowed.\n";
                return;
            }

            std::string borrower;
            int days;
            std::cout << "Enter borrower name: ";
            std::getline(std::cin, borrower);
            std::cout << "Enter number of days borrowed: ";
            std::cin >> days;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            books[i].setBorrowerName(borrower);
            books[i].setDaysBorrowed(days);
            books[i].setIsBorrowed(true);
            std::cout << "Book borrowed successfully.\n";
            return;
        }
    }

    std::cout << "Book ID not found.\n";
}

void returnBookMenu(LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "No books to return.\n";
        return;
    }

    int id;
    std::cout << "Enter the book ID to return: ";
    std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    for (int i = 0; i < bookCount; ++i) {
        if (books[i].getBookID() == id) {
            if (!books[i].getIsBorrowed()) {
                std::cout << "This book is not currently borrowed.\n";
                return;
            }

            books[i].setBorrowerName("");
            books[i].setDaysBorrowed(0);
            books[i].setIsBorrowed(false);
            std::cout << "Book returned successfully.\n";
            return;
        }
    }

    std::cout << "Book ID not found.\n";
}

void searchBook(const LibraryBook books[], int bookCount) {
    if (bookCount == 0) {
        std::cout << "No books to search.\n";
        return;
    }

    std::string query;
    std::cout << "Enter title or author to search: ";
    std::getline(std::cin, query);

    bool found = false;
    for (int i = 0; i < bookCount; ++i) {
        const LibraryBook& book = books[i];
        if (book.getTitle().find(query) != std::string::npos ||
            book.getAuthor().find(query) != std::string::npos) {
            std::cout << "ID: " << book.getBookID()
                      << ", Title: " << book.getTitle()
                      << ", Author: " << book.getAuthor()
                      << ", Borrowed: " << (book.getIsBorrowed() ? "yes" : "no")
                      << "\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "No matching books found.\n";
    }
}

void displayOverdueBooks(const LibraryBook books[], int bookCount) {
    bool found = false;
    for (int i = 0; i < bookCount; ++i) {
        const LibraryBook& book = books[i];
        if (book.isOverdue()) {
            std::cout << "ID: " << book.getBookID()
                      << ", Title: " << book.getTitle()
                      << ", Borrower: " << book.getBorrowerName()
                      << ", Days Borrowed: " << book.getDaysBorrowed()
                      << ", Fine: $" << std::fixed << std::setprecision(2)
                      << book.calculateFine() << "\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "No overdue books.\n";
    }
}

void calculateTotalFines(const LibraryBook books[], int bookCount) {
    double total = 0.0;
    for (int i = 0; i < bookCount; ++i) {
        total += books[i].calculateFine();
    }
    std::cout << "Total fines due: $" << std::fixed << std::setprecision(2) << total << "\n";
}
