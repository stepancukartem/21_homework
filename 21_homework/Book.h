#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Book {
    string author;
    string name;
    int year = 0;
    bool available = true; 

    Book() = default;
    Book(const string& a, const string& n, int y, bool av = true)
        : author(a), name(n), year(y), available(av) {
    }
};

inline ostream& operator<<(ostream& out, const Book& b)
{
    out << "Author: " << b.author
        << " | Name: " << b.name
        << " | Year: " << b.year
        << " | Available: " << (b.available ? "Yes" : "No");
    return out;
}