#ifndef DATE_H
#define DATE_H

#include <iostream>
#include "Mystring.h"

class Date {
private:
    int day_;
    int month_;
    int year_;

    void nextDay();
    void prevDay();

public:
    Date();
    Date(int day, int month, int year);
    int getDay() const;
    int getMonth() const;
    int getYear() const;
    bool setDate(int day, int month, int year);
    static bool isLeapYear(int year);
    static int  daysInMonth(int month, int year);
    static bool isValid(int day, int month, int year);
    void addDays(int n);
    int  daysBetween(const Date& other) const;
    bool operator==(const Date& rhs) const;
    bool operator!=(const Date& rhs) const;
    bool operator<(const Date& rhs) const;
    bool operator>(const Date& rhs) const;
    bool operator<=(const Date& rhs) const;
    bool operator>=(const Date& rhs) const;
    Mystring toString() const;
    friend std::ostream& operator<<(std::ostream& os, const Date& d);
};

#endif