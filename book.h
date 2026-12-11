#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <vector>
#include <iostream>
#include "date.h"

class Book {
public:
    Book(const std::string& title, const Author& author, const std::string& language, const std::string& genre, const Date& publication_date, const std::string& isbn);

    std::string getTitle() const;
    Author getAuthor() const;
    std::string getLanguage() const;
    std::string getGenre() const;
    Date getPublicationDate() const;
    std::string getIsbn() const;
    std::vector<std::string> getPreviousBorrowers() const;

    void addBorrower(const std::string& borrower_id);

private:
    std::string title_;
    Author author_;
    std::string language_;
    std::string genre_;
    Date publication_date_;
    std::string isbn_;
    std::vector<std::string> previous_borrowers_;
};

std::ostream& operator<<(std::ostream& os, const Book& book);

#endif