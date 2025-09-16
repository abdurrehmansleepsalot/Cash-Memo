#include <iostream>
#include <exception>
#include "myexception.h"
using namespace std;
myexception::myexception(const string &s)
{
    error = s;
}
const char *myexception::what() const noexcept
{
    return error.c_str();
}