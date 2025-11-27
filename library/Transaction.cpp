#include "Transaction.h"

Transaction::Transaction(Book b, Patron p, string act, string d)
    : book(b), patron(p), activity(act), date(d) {}
