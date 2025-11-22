#include "Electronics.h"
#include <iostream>
#include <iomanip>
#include <cctype>
#include <string>
using namespace std;

Electronics::Electronics(const std::string& name, double price, int warrantyMonths)
    : Product(name, price), m_warrantyMonths(warrantyMonths) {
}

Electronics::~Electronics() {
}

string Electronics::getCategory() const {
    return "Electronics";
}

bool Electronics::matchesKeyword(const std::string& keyword) const {
    if (keyword.empty()) {
        return false;
    }
    
    bool validKeyword = false;
    for (size_t i = 0; i < keyword.length(); i++) {
        if (!isspace(keyword[i])) {
            validKeyword = true;
            break;
        }
    }
    if (!validKeyword) {
        return false;
    }
    
    string warrantyStr = to_string(m_warrantyMonths);
    warrantyStr += " months";
    
    string name = m_name;
    string warranty = warrantyStr;
    string kw = keyword;
    
    for (size_t i = 0; i < name.length(); i++) {
        name[i] = tolower(name[i]);
    }
    for (size_t i = 0; i < warranty.length(); i++) {
        warranty[i] = tolower(warranty[i]);
    }
    for (size_t i = 0; i < kw.length(); i++) {
        kw[i] = tolower(kw[i]);
    }
    
    bool foundInName = (name.find(kw) != string::npos);
    bool foundInWarranty = (warranty.find(kw) != string::npos);
    
    if (foundInName || foundInWarranty) {
        return true;
    }
    
    return false;
}

void Electronics::printInfo() const {
    cout << "Category: Electronics | Name: " << m_name 
         << " | Price: " << fixed << setprecision(2) << m_price 
         << " | Warranty: " << m_warrantyMonths << " months" << endl;
}
