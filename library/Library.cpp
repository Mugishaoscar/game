#include "Library.h"
#include <iostream>
using namespace std;

void Library::addBook(Book b) {
    books.push_back(b);
    cout << "Book added successfully.\n";
}

void Library::addPatron(Patron p) {
    patrons.push_back(p);
    cout << "Patron added successfully.\n";
}

Book* Library::findBook(string isbn) {
    for (auto& b : books)
        if (b.getISBN() == isbn) return &b;
    return nullptr;
}

Patron* Library::findPatron(string card) {
    for (auto& p : patrons)
        if (p.getCardNumber() == card) return &p;
    return nullptr;
}

void Library::checkoutBook(string isbn, string card, string date) {
    Book* b = findBook(isbn);
    Patron* p = findPatron(card);

    if (!b) { cout << "Book not found.\n"; return; }
    if (!p) { cout << "Patron not found.\n"; return; }
    if (p->owesFees()) { cout << "Patron owes fees.\n"; return; }

    b->checkOut();
    transactions.push_back(Transaction(*b, *p, "Checkout", date));
    cout << "Checkout successful!\n";
}

void Library::checkinBook(string isbn, string card, string date) {
    Book* b = findBook(isbn);
    Patron* p = findPatron(card);

    if (!b) { cout << "Book not found.\n"; return; }
    if (!p) { cout << "Patron not found.\n"; return; }

    b->checkIn();
    transactions.push_back(Transaction(*b, *p, "Checkin", date));
    cout << "Checkin successful!\n";
}

vector<string> Library::patronsWithFees() {
    vector<string> result;
    for (auto& p : patrons)
        if (p.owesFees()) result.push_back(p.getName());
    return result;
}
