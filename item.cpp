#include <iostream>
#include "item.h"
#include <string>
using namespace std;
item::item()
{
    name = "null";
    quantity = 0, price = 0;
}
item::item(const string &s, const int &x, const int &y)
{
    name = s;
    quantity = x;
    price = y;
}
int item::gettotal()
{
    return quantity * price;
}
string item::getname() { return name; }
int item::getquantity() { return quantity; }
int item::getprice() { return price; }
istream &operator>>(istream &strm, item &other)
{
    cout << "Enter name of item: ";
    cin.ignore();
    getline(strm, other.name);
    cout << "Enter the quantity: ";
    strm >> other.quantity;
    cout << "Enter price: ";
    strm >> other.price;
    return strm;
}