#ifndef LIBRARY_H
#define LIBRARY_H
#include <vector>
#include "Book.h"
#include "Patron.h"
#include "Transaction.h"

class Library {
    vector<Book> books;
    vector<Patron> patrons;
    vector<Transaction> transactions;

public:
    void addBook(Book b);
    void addPatron(Patron p);
    void displayTransactions() const;

    Book* findBook(string isbn);
    Patron* findPatron(string card);

    void checkoutBook(string isbn, string card, string date);
    void checkinBook(string isbn, string card, string date);

    vector<string> patronsWithFees();
};

#endif
