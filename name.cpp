#include <iostream>
#include <string>
#include "name.h"
using namespace std;
name::name()
{
    fname = "null";
}
name::name(const string &y)
{
    fname = y;
}
istream &operator>>(istream &strm, name &other)
{
    cout << "Enter your name: ";
    getline(strm, other.fname);
    return strm;
}
string name::toname()
{
    return fname;
}
