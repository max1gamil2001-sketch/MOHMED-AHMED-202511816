#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <iostream>
#include <string>
using namespace std;

class LibraryBook
{
private:
    int bookID;
    string title;
    string author;
    string borrowerName;
    int daysBorrowed;
    bool borrowed;

public:
    
    LibraryBook();

    
    LibraryBook(int id, string t, string a);

    
    ~LibraryBook();

    
    int getBookID();
    string getTitle();
    string getAuthor();
    string getBorrowerName();
    int getDaysBorrowed();
    bool getBorrowed();

    
    void setBookID(int id);
    void setTitle(string t);
    void setAuthor(string a);
    void setBorrowerName(string name);
    void setDaysBorrowed(int days);
    void setBorrowed(bool status);

    
    void borrowBook(string name, int days);
    void returnBook();
    double calculateFine();
    bool isOverdue();
    void display();
};

#endif
