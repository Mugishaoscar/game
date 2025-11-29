#include "Book.h"
#include "Transaction.h"

#include <algorithm>

Book::Book(string i, string t, string a, int c, Genre g)
    : isbn(i), title(t), author(a), copyright(c), checked_out(false), genre(g) {}

string genreToString(Genre g) {
    switch (g) {
        case fiction: return "Fiction";
        case nonfiction: return "Nonfiction";
        case periodical: return "Periodical";
        case biography: return "Biography";
        case children: return "Children";
    }
    return "Unknown";
}

Genre stringToGenre(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    if (s == "fiction") return fiction;
    if (s == "nonfiction") return nonfiction;
    if (s == "periodical") return periodical;
    if (s == "biography") return biography;
    if (s == "children") return children;
    return fiction;
}

string Book::getISBN() const { return isbn; }
string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
int Book::getCopyright() const { return copyright; }
bool Book::isCheckedOut() const { return checked_out; }
Genre Book::getGenre() const { return genre; }

void Book::checkOut() { checked_out = true; }
void Book::checkIn() { checked_out = false; }

bool Book::operator==(const Book& other) const { return isbn == other.isbn; }
bool Book::operator!=(const Book& other) const { return !(*this == other); }

ostream& operator<<(ostream& os, const Book& b) {
    os << "Title: " << b.title << endl;
    os << "Author: " << b.author << endl;
    os << "ISBN: " << b.isbn << endl;
    os << "Genre: " << genreToString(b.genre) << endl;
    return os;
}