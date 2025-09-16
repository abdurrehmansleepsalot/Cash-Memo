#ifndef WELLWKNOWS
#define WELLWKNOWS
#include<iostream>
#include<string>
using namespace std;
class address
{
    private:
    string add;
    public:
    address();
    address(const string& s);
    string toadd();
    friend istream& operator>>(istream& strm, address& other);
};
#endif