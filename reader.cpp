#include "reader.h"

Reader::Reader(const std::string& id, const std::string& last_name, const std::string& first_name)
    : id_(id), last_name_(last_name), first_name_(first_name) {}

std::string Reader::getId() const {
    return id_;
}

std::string Reader::getLastName() const {
    return last_name_;
}

std::string Reader::getFirstName() const {
    return first_name_;
}

std::vector<std::string> Reader::getBorrowedIsbn() const {
    return borrowed_isbn_;
}

bool Reader::hasBorrowed(const std::string& isbn) const {
    
}

void Reader::borrowBook(const std::string& isbn) {
    
}

void Reader::returnBook(const std::string& isbn) {
    
}
