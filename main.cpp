#include "librarybook.h"
#include <iostream>

int main() {
    LibraryBook book(123, "The Great Gatsby", "F. Scott Fitzgerald");

    book.setBorrowerName("Alice");
    book.setIsBorrowed(true);
    book.setDaysBorrowed(18);

    std::cout << "Book ID: " << book.getBookID() << "\n";
    std::cout << "Title: " << book.getTitle() << "\n";
    std::cout << "Author: " << book.getAuthor() << "\n";
    std::cout << "Borrower: " << book.getBorrowerName() << "\n";
    std::cout << "Days Borrowed: " << book.getDaysBorrowed() << "\n";
    std::cout << "Is Borrowed: " << (book.getIsBorrowed() ? "yes" : "no") << "\n";
    std::cout << "Overdue: " << (book.isOverdue() ? "yes" : "no") << "\n";
    std::cout << "Fine: $" << book.calculateFine() << "\n";

    return 0;
}
