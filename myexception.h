#ifndef WELLLL
#define WELLLL
#include <iostream>
#include <exception>
using namespace std;
class myexception : public exception
{
public:
    string error;
    myexception(const string &s);
    const char *what() const noexcept override;
};
#endif