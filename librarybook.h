#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <string>

class LibraryBook {
private:
    int bookID;
    std::string title;
    std::string author;
    std::string borrowerName;
    int daysBorrowed;
    bool isBorrowed;

public:
    LibraryBook();
    LibraryBook(int id, const std::string& t, const std::string& a);
    ~LibraryBook();

    int getBookID() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getBorrowerName() const;
    int getDaysBorrowed() const;
    bool getIsBorrowed() const;

    void setBookID(int id);
    void setTitle(const std::string& t);
    void setAuthor(const std::string& a);
    void setBorrowerName(const std::string& name);
    void setDaysBorrowed(int days);
    void setIsBorrowed(bool status);

    bool isOverdue() const;
    double calculateFine() const;
};

#endif