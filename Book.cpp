#include "Book.h"

Book::Book(string t, string a) {
    title = t;
    author = a;
    issued = false;
}

string Book::getTitle() {
    return title;
}

bool Book::isIssued() {
    return issued;
}
