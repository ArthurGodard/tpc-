#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <string>

class Date {
public:
    Date(int year, int month, int day);

    int year() const;
    int month() const;
    int day() const;

    void updateYear(int new_year);
    void updateMonth(int new_month);
    void updateDay(int new_day);

    bool operator==(const Date& other) const;
    bool operator!=(const Date& other) const;
    bool operator<(const Date& other) const;
    bool operator>(const Date& other) const;
    bool operator<=(const Date& other) const;
    bool operator>=(const Date& other) const;

    Date operator+(int days) const;
    Date operator-(int days) const;
    Date& operator+=(int days);
    Date& operator-=(int days);

    Date& operator++();
    Date& operator--();
    Date operator++(int);
    Date operator--(int);

private:
    int year_;
    int month_;
    int day_;

    bool isDate(int year, int month, int day) const;
};

std::string to_string(const Date& d);
std::ostream& operator<<(std::ostream& os, const Date& d);

#endif