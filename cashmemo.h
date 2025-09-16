#ifndef IAMCM
#define IAMCM
#include<iostream>
#include"date.h"
#include"name.h"
#include"address.h"
#include"item.h"
#include"iomanip"
using namespace std;
class cashmemo
{
    private:
    date d;
    name n;
    address a;
    int count=0;
    item ia[1000];
    public:
    void load();
    void display();
};
#endif