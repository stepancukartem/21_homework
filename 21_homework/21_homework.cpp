#include <iostream>
#include "Library.h"
using namespace std;

int main() {
    Library L;

    L.addBook(Book("King", "It", 1986));
    L.addBook(Book("King", "The Shining", 1977));
    L.addBook(Book("Tolstoy", "War and Peace", 1869));
    L.addBook(Book("Sapkowski", "The Witcher", 1994));
    L.addBook(Book("Orwell", "1984", 1949));

    cout << "All books:\n";
    L.printAll();

    cout << "\nSorted by author and name:\n";
    L.sortBooks();
    L.printAll();

    cout << "\nFind 'King' 'It' -> index: ";
    cout << L.findBookIndex("King", "It") << '\n';

    cout << "\nSearch by author 'King':\n";
    auto byKing = L.findByAuthor("King");
    for (auto& b : byKing) cout << b << '\n';

    cout << "\nGive book 'King' 'It': ";
    if (L.giveBook("King", "It")) cout << "OK\n"; else cout << "Failed\n";
    L.printAll();

    cout << "\nReturn book 'King' 'It': ";
    if (L.returnBook("King", "It")) cout << "OK\n"; else cout << "Failed\n";
    L.printAll();

    cout << "\nEdit book by index 2 -> replace with new book:\n";
    L.editByIndex(2, Book("AuthorX", "NewBook", 2020));
    L.printAll();

    cout << "\nRemove book 'Orwell' '1984' 1949:\n";
    L.removeBook("Orwell", "1984", 1949);
    L.printAll();

    cout << "\nRemove by index 0:\n";
    L.removeByIndex(0);
    L.printAll();

    return 0;
}