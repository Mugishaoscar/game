#ifndef TRANSACTION_H
#define TRANSACTION_H

#include "Book.h"
#include "Patron.h"
using namespace std;

class Transaction {
public:
    Book book;
    Patron patron;
    string activity;
    string date;

    Transaction(Book b, Patron p, string act, string d);
};

#endif
