#include "borrow.h"

Borrow::Borrow(const Date& borrow_date, const std::string& isbn, const std::string& reader_id)
    : borrow_date_(borrow_date), isbn_(isbn), reader_id_(reader_id) {}

Date Borrow::getBorrowDate() const {
    return borrow_date_;
}

std::string Borrow::getIsbn() const {
    return isbn_;
}

std::string Borrow::getReaderId() const {
    return reader_id_;
}