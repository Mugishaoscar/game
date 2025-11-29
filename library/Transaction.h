#ifndef TRANSACTION_H
#define TRANSACTION_H

#include "Book.h"
#include "Patron.h"
#include <string>
using namespace std;

class Transaction {
private:
    Book book;
    Patron patron;
    string activity;
    string date;

public:
    Transaction(Book b, Patron p, string act, string d);

    Book getBook() const;
    Patron getPatron() const;
    string getActivity() const;
    string getDate() const;
};

#endif
