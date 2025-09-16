#ifndef WELLIMdate
#define WELLIMdate
#include<iostream>
#include<string>
#include"myexception.h"
using namespace std;
class date
{
    private:
    int day, month, year;
    public:
    date();
    date(int x, int y, int z);
    string todate();
    friend istream& operator>>(istream& strm, date& other);
};
#endif