#include <iostream>
#include <string>
#include "myexception.h"
#include "date.h"
using namespace std;
date::date()
{
    day = 0, month = 0, year = 0;
}
date::date(int x, int y, int z)
{
    if (x < 32 && x > 0 && y < 13 && y > 0)
    {
        day = x, month = y, year = z;
    }
    else
    {
        throw myexception("invalid date");
    }
}
string date::todate()
{
    string months[12] = {"january", "feburary", "march", "april", "may", "june", "july", "august", "september", "october", "november", "december"};
    return to_string(day) + " " + months[month] + "," + to_string(year);
}
istream &operator>>(istream &strm, date &other)
{
    cout << "Enter day, month and year: " << endl;
    strm >> other.day >> other.month >> other.year;
    if (other.day > 32 && other.day < 0 && other.month > 13 && other.month < 0)
    {
        throw myexception("invalid date");
    }
    return strm;
}