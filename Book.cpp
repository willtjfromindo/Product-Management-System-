#include "Book.h"
#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
using namespace std;

Book::Book(const std::string& name, double price, const std::string& author)
    : Product(name, price), m_author(author) {
}

Book::~Book() {
}

string Book::getCategory() const {
    return "Book";
}

bool Book::matchesKeyword(const std::string& keyword) const {
    if (keyword.length() == 0) {
        return false;
    }
    
    size_t nonSpaceCount = 0;
    for (size_t i = 0; i < keyword.size(); i++) {
        if (!isspace(keyword[i])) {
            nonSpaceCount++;
        }
    }
    if (nonSpaceCount == 0) {
        return false;
    }
    
    string lowerName = m_name;
    string lowerAuthor = m_author;
    string lowerKw = keyword;
    
    for (size_t i = 0; i < lowerName.size(); i++) {
        lowerName[i] = tolower(lowerName[i]);
    }
    for (size_t i = 0; i < lowerAuthor.size(); i++) {
        lowerAuthor[i] = tolower(lowerAuthor[i]);
    }
    for (size_t i = 0; i < lowerKw.size(); i++) {
        lowerKw[i] = tolower(lowerKw[i]);
    }
    
    if (lowerName.find(lowerKw) != string::npos) {
        return true;
    }
    if (lowerAuthor.find(lowerKw) != string::npos) {
        return true;
    }
    return false;
}

void Book::printInfo() const {
    cout << "Category: Book | Name: " << m_name 
         << " | Price: " << fixed << setprecision(2) << m_price 
         << " | Author: " << m_author << endl;
}
