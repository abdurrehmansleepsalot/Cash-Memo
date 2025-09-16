#include <iostream>
#include "date.h"
#include "name.h"
#include "address.h"
#include "item.h"
#include "iomanip"
#include "cashmemo.h"
using namespace std;
void cashmemo::load()
{
    cin >> n;
    cin >> d;
    cin >> a;
    cout << "how many items you want to enter: ";
    cin >> count;
    for (int i = 0; i < count; i++)
    {
        cin >> ia[i];
    }
}
void cashmemo::display()
{
    double grandTotal = 0.0;

    cout << endl;
    cout << "----------------------------------------------------" << endl;
    cout << "                  CASH MEMO                       " << endl;
    cout << "----------------------------------------------------" << endl;
    cout << "Customer Name: " << n.toname() << endl;
    cout << "Date:          " << d.todate() << endl;
    cout << "Address:       " << a.toadd() << endl;
    cout << "----------------------------------------------------" << endl;
    cout << "Item Name           Quantity    Price/Unit    Total" << endl;
    cout << "----------------------------------------------------" << endl;

    for (int i = 0; i < count; ++i)
    {
        double itemTotal = ia[i].gettotal();
        grandTotal += itemTotal;
        // Use iomanip for formatting output if needed for alignment
        cout.width(20);
        cout << left << ia[i].getname();
        cout.width(12);
        cout << left << ia[i].getquantity();
        cout.width(14);
        cout << left << fixed << setprecision(2) << ia[i].getprice();
        cout.width(10);
        cout << left << fixed << setprecision(2) << itemTotal << endl;
    }

    cout << "----------------------------------------------------" << endl;
    cout.width(46);
    cout << right << "Grand Total: ";
    cout << fixed << setprecision(2) << grandTotal << endl;
    cout << "----------------------------------------------------" << endl;
}