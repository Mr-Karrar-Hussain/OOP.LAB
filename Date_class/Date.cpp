#include "Date.h"
#include <cstdio>
using namespace std;
Date::Date() : day_(1), month_(1), year_(2000) {}
Date::Date(int day, int month, int year) : day_(1), month_(1), year_(2000) {
    setDate(day, month, year);
}
int Date::getDay() const   { return day_; }
int Date::getMonth() const { return month_; }
int Date::getYear() const  { return year_; }
bool Date::setDate(int day, int month, int year) {
    if (!isValid(day, month, year)) return false;
    day_ = day;
    month_ = month;
    year_ = year;
    return true;
}
bool Date::isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int Date::daysInMonth(int month, int year) {
    static const int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month < 1 || month > 12) return 0;
    if (month == 2 && isLeapYear(year)) return 29;
    return days[month - 1];
}
bool Date::isValid(int day, int month, int year) {
    if (year < 1) return false;
    if (month < 1 || month > 12) return false;
    return day >= 1 && day <= daysInMonth(month, year);
}

void Date::nextDay() {
    if (++day_ > daysInMonth(month_, year_)) {
        day_ = 1;
        if (++month_ > 12) {
            month_ = 1;
            ++year_;
        }
    }
}
void Date::prevDay() {
    if (--day_ < 1) {
        if (--month_ < 1) {
            month_ = 12;
            --year_;
        }
        day_ = daysInMonth(month_, year_);
    }
}
void Date::addDays(int n) {
    while (n > 0) { nextDay(); --n; }
    while (n < 0) { prevDay(); ++n; }
}
static long toDayNumber(int d, int m, int y) {
    long total = 0;
    for (int i = 1; i < y; ++i)
        total += Date::isLeapYear(i) ? 366 : 365;
    for (int i = 1; i < m; ++i)
        total += Date::daysInMonth(i, y);
    return total + d;
}
int Date::daysBetween(const Date& other) const {
    return static_cast<int>(toDayNumber(other.day_, other.month_, other.year_)
                          - toDayNumber(day_, month_, year_));
}
bool Date::operator==(const Date& rhs) const {
    return day_ == rhs.day_ && month_ == rhs.month_ && year_ == rhs.year_;
}
bool Date::operator!=(const Date& rhs) const {
     return !(*this == rhs);
     }
bool Date::operator<(const Date& rhs) const {
    if (year_ != rhs.year_)   return year_ < rhs.year_;
    if (month_ != rhs.month_) return month_ < rhs.month_;
    return day_ < rhs.day_;
}
bool Date::operator>(const Date& rhs) const  {
     return rhs < *this;
     }
bool Date::operator<=(const Date& rhs) const {
     return !(rhs < *this);
     }
bool Date::operator>=(const Date& rhs) const {
     return !(*this < rhs);
     }
Mystring Date::toString() const {
    char buf[32];
    snprintf(buf, sizeof(buf), "%02d/%02d/%d", day_, month_, year_);
    return Mystring(buf);
}
ostream& operator<<(ostream& os, const Date& d) {
    char buf[32];
    snprintf(buf, sizeof(buf), "%02d/%02d/%d", d.day_, d.month_, d.year_);
    return os << buf;
}