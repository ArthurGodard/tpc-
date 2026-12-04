#include "date.h"
#include <stdexcept>

namespace {
int get_days_in_month(int year, int month) {
    if (month == 2) {
        bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
        return leap ? 29 : 28;
    }
    if (month == 4 || month == 6 || month == 9 || month == 11) {
        return 30;
    }
    return 31;
}
}

bool Date::isDate(int year, int month, int day) const {
    if ((day < 1) || (day > 31)) return false;
    if ((month < 1) || (month > 12)) return false;
    if ((month == 2) && (day > get_days_in_month(year, month))) return false;
    if (((month == 4) || (month == 6) || (month == 9) || (month == 11)) && (day > 30)) return false;
    return true;
}

Date::Date(int year, int month, int day) : year_(year), month_(month), day_(day) {
    if (!isDate(year, month, day)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(year) + "/" + std::to_string(month) + "/" + std::to_string(day));
    }
}

int Date::year() const {
    return year_;
}

int Date::month() const {
    return month_;
}

int Date::day() const {
    return day_;
}

void Date::updateYear(int new_year) {
    if (!isDate(new_year, month_, day_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(new_year) + "/" + std::to_string(month_) + "/" + std::to_string(day_));
    }
    year_ = new_year;
}

void Date::updateMonth(int new_month) {
    if (!isDate(year_, new_month, day_)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(year_) + "/" + std::to_string(new_month) + "/" + std::to_string(day_));
    }
    month_ = new_month;
}

void Date::updateDay(int new_day) {
    if (!isDate(year_, month_, new_day)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(year_) + "/" + std::to_string(month_) + "/" + std::to_string(new_day));
    }
    day_ = new_day;
}

bool Date::operator==(const Date& other) const {
    return (year_ == other.year_ && month_ == other.month_ && day_ == other.day_);
}

bool Date::operator!=(const Date& other) const {
    return !(*this == other);
}

bool Date::operator<(const Date& other) const {
    if (year_ < other.year_) return true;
    if ((year_ == other.year_) && (month_ < other.month_)) return true;
    if ((year_ == other.year_) && (month_ == other.month_) && (day_ < other.day_)) return true;
    return false;
}

bool Date::operator>=(const Date& other) const {
    return !(*this < other);
}

bool Date::operator>(const Date& other) const {
    return other < *this;
}

bool Date::operator<=(const Date& other) const {
    return !(other < *this);
}

Date Date::operator+(int days) const {
    if (days < 0) {
        return *this - (-days);
    }
    int new_day = day_ + days;
    int new_month = month_;
    int new_year = year_;
    int days_in_month = get_days_in_month(new_year, new_month);
    while (new_day > days_in_month) {
        new_day -= days_in_month;
        ++new_month;
        if (new_month > 12) {
            new_month = 1;
            ++new_year;
        }
        days_in_month = get_days_in_month(new_year, new_month);
    }
    return Date(new_year, new_month, new_day);
}

Date Date::operator-(int days) const {
    if (days < 0) {
        return *this + (-days);
    }
    int new_day = day_ - days;
    int new_month = month_;
    int new_year = year_;
    while (new_day <= 0) {
        --new_month;
        if (new_month < 1) {
            new_month = 12;
            --new_year;
        }
        int days_in_month = get_days_in_month(new_year, new_month);
        new_day += days_in_month;
    }
    return Date(new_year, new_month, new_day);
}

Date& Date::operator+=(int days) {
    *this = *this + days;
    return *this;
}

Date& Date::operator-=(int days) {
    *this = *this - days;
    return *this;
}

Date& Date::operator++() {
    *this += 1;
    return *this;
}

Date& Date::operator--() {
    *this -= 1;
    return *this;
}

Date Date::operator++(int) {
    Date tmp = *this;
    *this += 1;
    return tmp;
}

Date Date::operator--(int) {
    Date tmp = *this;
    *this -= 1;
    return tmp;
}

std::string to_string(const Date& d) {
    return std::to_string(d.year()) + "/" + std::to_string(d.month()) + "/" + std::to_string(d.day());
}

std::ostream& operator<<(std::ostream& os, const Date& d) {
    os << to_string(d);
    return os;
}