#ifndef WELLIITEM
#define WELLIITEM
#include<iostream>
#include<string>
using namespace std;
class item
{
    private:
    string name;
    int quantity;
    int price;
    public:
    item();
    item(const string& s,const int& x, const int& y);
    int gettotal();
    string getname();
    int getquantity();
    int getprice();
    friend istream& operator>>(istream& strm, item& other);
};
#endif