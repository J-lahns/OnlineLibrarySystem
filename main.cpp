#include <iostream>
#include "Book.h"
#include "Library.h"

using namespace std;

int main() {
    Book b1("Clean Code", "Robert Martin");
    cout << "Book title: " << b1.getTitle() << endl;

    return 0;
}
