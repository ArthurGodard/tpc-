#ifndef BORROW_H
#define BORROW_H

#include <string>
#include <iostream>
#include "date.h"

class Borrow {
public:
    Borrow(const Date& borrow_date, const std::string& isbn, const std::string& reader_id);

    Date getBorrowDate() const;
    std::string getIsbn() const;
    std::string getReaderId() const;

private:
    Date borrow_date_;
    std::string isbn_;
    std::string reader_id_;
};

std::ostream& operator<<(std::ostream& os, const Borrow& borrow);

#endif