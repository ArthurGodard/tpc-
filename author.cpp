#include "author.h"

Author::Author(int id, const std::string& last_name, const std::string& first_name, const Date& birth_date)
    : id_(id), last_name_(last_name), first_name_(first_name), birth_date_(birth_date) {}

int Author::getId() const {
    return id_;
}

std::string Author::getLastName() const {
    return last_name_;
}

std::string Author::getFirstName() const {
    return first_name_;
}

Date Author::getBirthDate() const {
    return birth_date_;
}