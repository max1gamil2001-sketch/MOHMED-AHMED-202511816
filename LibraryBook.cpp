#include "LibraryBook.h"

LibraryBook::LibraryBook()
{
    bookID = 0;
    title = "";
    author = "";
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::LibraryBook(int id, string t, string a)
{
    bookID = id;
    title = t;
    author = a;
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::~LibraryBook()
{
    cout << "Book Object Destroyed: " << title << endl;
}

int LibraryBook::getBookID()
{
    return bookID;
}

string LibraryBook::getTitle()
{
    return title;
}

string LibraryBook::getAuthor()
{
    return author;
}

string LibraryBook::getBorrowerName()
{
    return borrowerName;
}

int LibraryBook::getDaysBorrowed()
{
    return daysBorrowed;
}

bool LibraryBook::getBorrowed()
{
    return borrowed;
}

void LibraryBook::setBookID(int id)
{
    bookID = id;
}

void LibraryBook::setTitle(string t)
{
    title = t;
}

void LibraryBook::setAuthor(string a)
{
    author = a;
}

void LibraryBook::setBorrowerName(string name)
{
    borrowerName = name;
}

void LibraryBook::setDaysBorrowed(int days)
{
    daysBorrowed = days;
}

void LibraryBook::setBorrowed(bool status)
{
    borrowed = status;
}

void LibraryBook::borrowBook(string name, int days)
{
    borrowerName = name;
    daysBorrowed = days;
    borrowed = true;
}

void LibraryBook::returnBook()
{
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

bool LibraryBook::isOverdue()
{
    return daysBorrowed > 14;
}

double LibraryBook::calculateFine()
{
    if(daysBorrowed > 14)
        return (daysBorrowed - 14) * 500;

    return 0;
}

void LibraryBook::display()
{
    cout << "\nID: " << bookID;
    cout << "\nTitle: " << title;
    cout << "\nAuthor: " << author;

    if(borrowed)
    {
        cout << "\nBorrower: " << borrowerName;
        cout << "\nDays: " << daysBorrowed;
    }

    cout << "\nStatus: " << (borrowed ? "Borrowed" : "Available");
    cout << "\n----------------------\n";
}
