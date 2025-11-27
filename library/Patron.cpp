#include "Patron.h"

Patron::Patron(string name, string card, int fees)
    : username(name), card_number(card), owed_fees(fees) {}

string Patron::getName() const { return username; }
string Patron::getCardNumber() const { return card_number; }
int Patron::getFees() const { return owed_fees; }

bool Patron::owesFees() const { return owed_fees > 0; }

void Patron::setFees(int fees) { owed_fees = fees; }
