#ifndef PATRON_H
#define PATRON_H

#include <string>
using namespace std;

class Patron {
private:
    string username;
    string card_number;
    int owed_fees;

public:
    Patron(string name, string card, int fees = 0);

    string getName() const;
    string getCardNumber() const;
    int getFees() const;
    bool owesFees() const;

    void setFees(int fees);
};

#endif
