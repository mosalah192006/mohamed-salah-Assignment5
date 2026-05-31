#include "librarybook.h"
#include <iostream>

LibraryBook::LibraryBook()
    : bookID(0), title(), author(), borrowerName(), daysBorrowed(0), isBorrowed(false) {}

LibraryBook::LibraryBook(int id, const std::string& t, const std::string& a)
    : bookID(id), title(t), author(a), borrowerName(), daysBorrowed(0), isBorrowed(false) {}

LibraryBook::~LibraryBook() {
    std::cout << "Book ID " << bookID << " (\"" << title << "\") object is destroyed." << std::endl;
}

int LibraryBook::getBookID() const { return bookID; }
std::string LibraryBook::getTitle() const { return title; }
std::string LibraryBook::getAuthor() const { return author; }
std::string LibraryBook::getBorrowerName() const { return borrowerName; }
int LibraryBook::getDaysBorrowed() const { return daysBorrowed; }
bool LibraryBook::getIsBorrowed() const { return isBorrowed; }

void LibraryBook::setBookID(int id) { bookID = id; }
void LibraryBook::setTitle(const std::string& t) { title = t; }
void LibraryBook::setAuthor(const std::string& a) { author = a; }
void LibraryBook::setBorrowerName(const std::string& name) { borrowerName = name; }
void LibraryBook::setDaysBorrowed(int days) { daysBorrowed = days; }
void LibraryBook::setIsBorrowed(bool status) { isBorrowed = status; }

bool LibraryBook::isOverdue() const {
    return isBorrowed && daysBorrowed > 14;
}

double LibraryBook::calculateFine() const {
    if (isOverdue()) {
        return (daysBorrowed - 14) * 1.5;
    }
    return 0.0;
}