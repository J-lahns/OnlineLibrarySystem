#include "Library.h"
#include <iostream>

void Library::addBook(Book b)
{
    books.push_back(b);
}

void Library::showBooks()
{
    for (Book b : books)
    {
        cout << b.getTitle();
        if (b.isIssued())
            cout << " (Issued)";
        cout << endl;
    }
}
