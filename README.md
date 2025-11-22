# CS32 Project 3: Product Management System

A C++ object-oriented programming project demonstrating inheritance, polymorphism, and virtual functions through a product management system.

## Overview

This project implements a product catalog system with an abstract base class `Product` and three derived classes: `Book`, `Clothing`, and `Electronics`. The system demonstrates key OOP concepts including inheritance, polymorphism, virtual functions, and proper memory management.

## Project Structure

```
CS32_Project3_Starter/
├── Product.h          # Abstract base class definition
├── Product.cpp        # Base class implementation
├── Book.h             # Book class header
├── Book.cpp           # Book class implementation
├── Clothing.h         # Clothing class header
├── Clothing.cpp       # Clothing class implementation
├── Electronics.h      # Electronics class header
├── Electronics.cpp    # Electronics class implementation
├── main.cpp           # Demonstration program
└── README.md          # This file
```

## Class Hierarchy

### Product (Abstract Base Class)
- **Purpose**: Base class defining the interface for all products
- **Attributes**:
  - `m_name` (string): Product name
  - `m_price` (double): Product price
- **Pure Virtual Functions**:
  - `getCategory()`: Returns the product category
  - `matchesKeyword(const string& keyword)`: Checks if keyword matches product fields
  - `printInfo()`: Displays product information
- **Public Methods**:
  - `getName()`: Returns product name
  - `getPrice()`: Returns product price

### Book (Derived Class)
- **Additional Attribute**: `m_author` (string)
- **Category**: "Book"
- **Keyword Matching**: Searches in name and author fields (case-insensitive)

### Clothing (Derived Class)
- **Additional Attribute**: `m_size` (string)
- **Category**: "Clothing"
- **Keyword Matching**: Searches in name and size fields (case-insensitive)

### Electronics (Derived Class)
- **Additional Attribute**: `m_warrantyMonths` (int)
- **Category**: "Electronics"
- **Keyword Matching**: Searches in name and warranty string (case-insensitive)

## Features

- **Polymorphism**: Products can be accessed through base class pointers
- **Virtual Functions**: Dynamic dispatch for category-specific behavior
- **Keyword Search**: Case-insensitive substring matching across relevant fields
- **Formatted Output**: Consistent display format with 2 decimal places for prices
- **Memory Management**: Proper use of `new` and `delete` for dynamic allocation

## Compilation

To compile the project, use:

```bash
g++ -std=c++11 -Wall -o proj3 *.cpp
```

Or compile individual files:

```bash
g++ -std=c++11 -Wall -c Product.cpp
g++ -std=c++11 -Wall -c Book.cpp
g++ -std=c++11 -Wall -c Clothing.cpp
g++ -std=c++11 -Wall -c Electronics.cpp
g++ -std=c++11 -Wall -c main.cpp
g++ -std=c++11 -Wall -o proj3 Product.o Book.o Clothing.o Electronics.o main.o
```

## Running the Program

After compilation, run:

```bash
./proj3
```

## Example Output

```
Category: Clothing | Name: Hoodie | Price: 29.99 | Size: M
Category: Book | Name: The AI Era | Price: 12.50 | Author: J. Doe
Category: Electronics | Name: Bluetooth Speaker | Price: 59.99 | Warranty: 24 months
```

## Usage Example

```cpp
// Create products using base class pointers
Product* p1 = new Clothing("Hoodie", 29.99, "M");
Product* p2 = new Book("The AI Era", 12.50, "J. Doe");
Product* p3 = new Electronics("Bluetooth Speaker", 59.99, 24);

// Polymorphic function calls
p1->printInfo();
p2->printInfo();
p3->printInfo();

// Keyword matching
if (p1->matchesKeyword("hoodie")) {
    // Match found
}

// Clean up memory
delete p1;
delete p2;
delete p3;
```

## Key Concepts Demonstrated

1. **Abstract Base Classes**: `Product` class with pure virtual functions
2. **Inheritance**: Three derived classes extending the base class
3. **Polymorphism**: Using base class pointers to call derived class methods
4. **Virtual Functions**: Dynamic method dispatch at runtime
5. **Virtual Destructors**: Proper cleanup of derived objects through base pointers
6. **Memory Management**: Manual memory allocation and deallocation

## Requirements

- C++11 or later
- Standard C++ library
- g++ compiler (or compatible)

## Author

William Tjandra  
UCLA ID: 506513789

## Notes

- All virtual functions are properly overridden in derived classes
- Case-insensitive keyword matching implemented using `tolower()`
- Prices are formatted to 2 decimal places using `fixed` and `setprecision(2)`
- Empty or whitespace-only keywords return `false` in `matchesKeyword()`

