#include "Clothing.h"
#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
using namespace std;

Clothing::Clothing(const std::string& name, double price, const std::string& size)
    : Product(name, price), m_size(size) {
}

Clothing::~Clothing() {
}

string Clothing::getCategory() const {
    return "Clothing";
}

bool Clothing::matchesKeyword(const std::string& keyword) const {
    if (keyword.empty()) {
        return false;
    }
    
    bool onlySpaces = true;
    for (size_t i = 0; i < keyword.length(); i++) {
        if (!isspace(keyword[i])) {
            onlySpaces = false;
            break;
        }
    }
    if (onlySpaces) {
        return false;
    }
    
    string searchName = m_name;
    string searchSize = m_size;
    string searchKw = keyword;
    
    for (size_t i = 0; i < searchName.length(); i++) {
        searchName[i] = tolower(searchName[i]);
    }
    for (size_t i = 0; i < searchSize.length(); i++) {
        searchSize[i] = tolower(searchSize[i]);
    }
    for (size_t i = 0; i < searchKw.length(); i++) {
        searchKw[i] = tolower(searchKw[i]);
    }
    
    bool nameMatch = (searchName.find(searchKw) != string::npos);
    bool sizeMatch = (searchSize.find(searchKw) != string::npos);
    
    return nameMatch || sizeMatch;
}

void Clothing::printInfo() const {
    cout << "Category: Clothing | Name: " << m_name;
    cout << " | Price: " << fixed << setprecision(2) << m_price;
    cout << " | Size: " << m_size << endl;
}
