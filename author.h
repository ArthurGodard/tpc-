#ifndef AUTHOR_H
#define AUTHOR_H

#include <string>
#include <iostream>
#include "date.h"

class Author {
public:
    Author(int id, const std::string& last_name, const std::string& first_name, const Date& birth_date);

    int getId() const;
    std::string getLastName() const;
    std::string getFirstName() const;
    Date getBirthDate() const;

private:
    int id_;
    std::string last_name_;
    std::string first_name_;
    Date birth_date_;
};

std::ostream& operator<<(std::ostream& os, const Author& author);

#endif