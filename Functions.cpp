#include "Functions.h"

void addBook(LibraryBook books[], int &count)
{
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books[count] = LibraryBook(id, title, author);
    count++;

    cout << "Book Added Successfully\n";
}

void displayBooks(LibraryBook books[], int count)
{
    for(int i = 0; i < count; i++)
        books[i].display();
}

void searchBook(LibraryBook books[], int count)
{
    int id;

    cout << "Enter Book ID: ";
    cin >> id;

    for(int i = 0; i < count; i++)
    {
        if(books[i].getBookID() == id)
        {
            books[i].display();
            return;
        }
    }

    cout << "Book Not Found\n";
}

void borrowBookMenu(LibraryBook books[], int count)
{
    int id, days;
    string name;

    cout << "Enter Book ID: ";
    cin >> id;

    for(int i = 0; i < count; i++)
    {
        if(books[i].getBookID() == id)
        {
            if(books[i].getBorrowed())
            {
                cout << "Already Borrowed\n";
                return;
            }

            cin.ignore();

            cout << "Borrower Name: ";
            getline(cin, name);

            cout << "Days Borrowed: ";
            cin >> days;

            books[i].borrowBook(name, days);

            cout << "Book Borrowed Successfully\n";
            return;
        }
    }

    cout << "Book Not Found\n";
}

void returnBookMenu(LibraryBook books[], int count)
{
    int id;

    cout << "Enter Book ID: ";
    cin >> id;

    for(int i = 0; i < count; i++)
    {
        if(books[i].getBookID() == id)
        {
            books[i].returnBook();
            cout << "Book Returned Successfully\n";
            return;
        }
    }

    cout << "Book Not Found\n";
}

void displayOverdueBooks(LibraryBook books[], int count)
{
    cout << "\nOverdue Books\n";

    for(int i = 0; i < count; i++)
    {
        if(books[i].isOverdue())
            books[i].display();
    }
}

void calculateTotalFines(LibraryBook books[], int count)
{
    double total = 0;

    for(int i = 0; i < count; i++)
        total += books[i].calculateFine();

    cout << "Total Fines = " << total << endl;
}
