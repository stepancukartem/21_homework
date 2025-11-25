#include "Library.h"

void Library::addBook(const Book& b) {
    lib.push_back(b);
}

void Library::printAll() const {
    if (lib.empty()) {
        std::cout << "Library is empty\n";
        return;
    }
    for (const auto& b : lib) {
        std::cout << b << '\n';
    }
}

int Library::findBookIndex(const string& author, const string& name) const {
    auto it = std::find_if(lib.begin(), lib.end(),
        [&](const Book& b) {
            return b.author == author && b.name == name;
        });
    if (it == lib.end()) return -1;
    return static_cast<int>(std::distance(lib.begin(), it));
}

std::vector<int> Library::findByAuthorIndex(const string& author) const {
    std::vector<int> res;
    for (size_t i = 0; i < lib.size(); ++i) {
        if (lib[i].author == author)
            res.push_back(static_cast<int>(i));
    }
    return res;
}

std::vector<Book> Library::findByAuthor(const string& author) const {
    std::vector<Book> res;
    std::for_each(lib.begin(), lib.end(), [&](const Book& b) {
        if (b.author == author) res.push_back(b);
        });
    return res;
}

bool Library::giveBook(const string& author, const string& name) {
    int idx = findBookIndex(author, name);
    if (idx == -1) return false;
    if (!lib[idx].available) return false; // גזו גטהאםא
    lib[idx].available = false;
    return true;
}

bool Library::returnBook(const string& author, const string& name) {
    int idx = findBookIndex(author, name);
    if (idx == -1) return false;
    if (lib[idx].available) return false; // גזו ג ב³בכ³מעוצ³
    lib[idx].available = true;
    return true;
}

void Library::sortBooks() {
    std::sort(lib.begin(), lib.end(), [](const Book& a, const Book& b) {
        if (a.author != b.author) return a.author < b.author;
        return a.name < b.name;
        });
}

void Library::removeBook(const string& author, const string& name, int year) {
    lib.erase(std::remove_if(lib.begin(), lib.end(),
        [&](const Book& b) {
            return b.author == author && b.name == name && b.year == year;
        }), lib.end());
}

bool Library::removeByIndex(int index) {
    if (index < 0 || index >= static_cast<int>(lib.size())) return false;
    lib.erase(lib.begin() + index);
    return true;
}

bool Library::editByIndex(int index, const Book& newBook) {
    if (index < 0 || index >= static_cast<int>(lib.size())) return false;
    lib[index] = newBook;
    return true;
}

bool Library::editBook(const string& author, const string& name, const Book& newBook) {
    int idx = findBookIndex(author, name);
    if (idx == -1) return false;
    lib[idx] = newBook;
    return true;
}