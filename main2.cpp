 #include <iostream>
#include "librarybook.h"
#include "function.h"

int main() {
    const int MAX_BOOKS = 100;
    LibraryBook library[MAX_BOOKS];
    int currentBookCount = 0;
    int choice;

    do {
        std::cout << "\n===== Library Book Borrowing System =====" << std::endl;
        std::cout << "1. Add New Book" << std::endl;
        std::cout << "2. Display All Books" << std::endl;
        std::cout << "3. Borrow Book" << std::endl;
        std::cout << "4. Return Book" << std::endl;
        std::cout << "5. Search Book by ID" << std::endl;
        std::cout << "6. Display Overdue Books" << std::endl;
        std::cout << "7. Calculate Total Fines" << std::endl;
        std::cout << "8. Exit" << std::endl;
        std::cout << "Enter your choice (1-8): ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                addBook(library, currentBookCount, MAX_BOOKS);
                break;
            case 2:
                displayBooks(library, currentBookCount);
                break;
            case 3:
                borrowBookMenu(library, currentBookCount);
                break;
            case 4:
                returnBookMenu(library, currentBookCount);
                break;
            case 5:
                searchBook(library, currentBookCount);
                break;
            case 6:
                displayOverdueBooks(library, currentBookCount);
                break;
            case 7:
                calculateTotalFines(library, currentBookCount);
                break;
            case 8:
                std::cout << "Exiting the program..." << std::endl;
                break;
            default:
                std::cout << "Invalid choice! Please try again." << std::endl;
        }
    } while (choice != 8);

    return 0;
}