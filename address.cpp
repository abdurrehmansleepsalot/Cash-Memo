#include <iostream>
#include "address.h"
using namespace std;
address::address()
{
    add = "null";
}
address::address(const string &s)
{
    add = s;
}
string address::toadd()
{
    return add;
}
istream &operator>>(istream &strm, address &other)
{
    cout << "Enter address: ";
    cin.ignore();
    getline(strm, other.add);
    return strm;
}