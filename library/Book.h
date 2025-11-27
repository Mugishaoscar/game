#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

enum Genre { fiction, nonfiction, periodical, biography, children };

string genreToString(Genre g);
Genre stringToGenre(string s);

class Book {
private:
    string isbn;
    string title;
    string author;
    int copyright;
    bool checked_out;
    Genre genre;

public:
    Book(string i, string t, string a, int c, Genre g);
    
    string getISBN() const;
    string getTitle() const;
    string getAuthor() const;
    int getCopyright() const;
    bool isCheckedOut() const;
    Genre getGenre() const;

    void checkOut();
    void checkIn();

    bool operator==(const Book& other) const;
    bool operator!=(const Book& other) const;

    friend ostream& operator<<(ostream& os, const Book& b);
};

#endif
