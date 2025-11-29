#include "Transaction.h"
#include "Library.h"
Library lib;
Transaction::Transaction(Book b, Patron p, string act, string d)
    : book(b), patron(p), activity(act), date(d) {}

Book Transaction::getBook() const { 
    return book; 
}

Patron Transaction::getPatron() const { 
    return patron; 
}

string Transaction::getActivity() const { 
    return activity; 
}

string Transaction::getDate() const { 
    return date; 
}
