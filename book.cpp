#include "book.h"

Book::Book(const std::string& title, const Author& author, const std::string& language, const std::string& genre, const Date& publication_date, const std::string& isbn)
    : title_(title), author_(author), language_(language), genre_(genre), publication_date_(publication_date), isbn_(isbn) {}

std::string Book::getTitle() const {
    return title_;
}

Author Book::getAuthor() const {
    return author_;
}

std::string Book::getLanguage() const {
    return language_;
}

std::string Book::getGenre() const {
    return genre_;
}

Date Book::getPublicationDate() const {
    return publication_date_;
}

std::string Book::getIsbn() const {
    return isbn_;
}

std::vector<std::string> Book::getPreviousBorrowers() const {
    return previous_borrowers_;
}

void Book::addBorrower(const std::string& borrower_id) {
    previous_borrowers_.push_back(borrower_id);
}