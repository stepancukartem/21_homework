#pragma once
#include <vector>
#include <string>
#include <algorithm>
#include <iostream>
#include "Book.h"

class Library {
private:
    std::vector<Book> lib;

public:
    Library() = default;

    void addBook(const Book& b);
    void printAll() const;
    int findBookIndex(const string& author, const string& name) const;

    std::vector<int> findByAuthorIndex(const string& author) const;
    std::vector<Book> findByAuthor(const string& author) const;

    bool giveBook(const string& author, const string& name);
    bool returnBook(const string& author, const string& name);
    void sortBooks();
    void removeBook(const string& author, const string& name, int year);
    bool removeByIndex(int index);
    bool editByIndex(int index, const Book& newBook);
    bool editBook(const string& author, const string& name, const Book& newBook);

    size_t size() const { return lib.size(); }

    const Book& at(int index) const { return lib.at(index); }
    Book& at(int index) { return lib.at(index); }
};