#include <iostream>
#include <ctime>
#include "Library.h"
#include "Transaction.h"
// #include "book.h"
using namespace std;

int main() {
    Library lib;
    
    int choice;
    char cont = 'Y';

    string isbn, title, author, genre_str, name, card;
    int copyright, fees;
    while (cont == 'Y') {
        cout << "\nPatrons who owe fees:\n";
        for (auto& n : lib.patronsWithFees()) cout << n << endl;
        cout << "\n1. Add Book\n2. Add Patron\n3. Checkin\n4. Checkout\n5. Display Transactions\n6. Exit\n";
        cin >> choice;

        if (choice == 1) {
            cout << "ISBN: "; cin >> isbn;
            cin.ignore();
            cout << "Title: "; getline(cin, title);
            cout << "Author: "; getline(cin, author);
            cout << "Copyright: "; cin >> copyright;
            cout << "Genre: "; cin >> genre_str;
            lib.addBook(Book(isbn, title, author, copyright, stringToGenre(genre_str)));
            
        }

        else if (choice == 2) {
            cin.ignore();
            cout << "Name: "; getline(cin, name);
            cout << "Card number: "; cin >> card;
            cout << "Fees: "; cin >> fees;

            lib.addPatron(Patron(name, card, fees));
        }

        else if (choice == 3) {
            cout << "ISBN: "; cin >> isbn;
            cout << "Card: "; cin >> card;
            time_t now = time(0);
            lib.checkinBook(isbn, card, ctime(&now));
        }

        else if (choice == 4) {
            cout << "ISBN: "; cin >> isbn;
            cout << "Card: "; cin >> card;
            time_t now = time(0);
            lib.checkoutBook(isbn, card, ctime(&now));
        }

        else if (choice == 5) {
            lib.displayTransactions();
        }
        else if (choice == 6) {
            cont = 'N';
        }

    }
    return 0;
}
