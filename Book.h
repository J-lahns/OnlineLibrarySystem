#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    bool issued;

public:
    Book(string t, string a);   // constructor
    string getTitle();
    bool isIssued();
};

#endif
