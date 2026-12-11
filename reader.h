#ifndef READER_H
#define READER_H

#include <string>
#include <vector>
#include <iostream>

class Reader {
public:
    Reader(const std::string& id, const std::string& last_name, const std::string& first_name);

    std::string getId() const;
    std::string getLastName() const;
    std::string getFirstName() const;
    std::vector<std::string> getBorrowedIsbn() const;

    bool hasBorrowed(const std::string& isbn) const;
    void borrowBook(const std::string& isbn);
    void returnBook(const std::string& isbn);

private:
    std::string id_;
    std::string last_name_;
    std::string first_name_;
    std::vector<std::string> borrowed_isbn_;
};

std::ostream& operator<<(std::ostream& os, const Reader& reader);

#endif