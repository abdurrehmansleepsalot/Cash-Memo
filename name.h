#ifndef WELL
#define WELL
#include<iostream>
#include<string>
using namespace std;
class name
{
    private:
    string fname;
    public:
    name();
    name(const string& y);
    friend istream& operator>>(istream& strm, name& other);
    string toname();
};
#endif