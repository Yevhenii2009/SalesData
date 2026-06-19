#include "SalesData.h"
#include <iostream>
#include <vector>
using namespace std;

// ================= Sales_data =================
   
string Sales_data::isbn() const
{
    return bookNo;
}

Sales_data& Sales_data::combine(const Sales_data& rhs)
{
    units_sold += rhs.units_sold;
    revenue += rhs.revenue;

    return *this;
}

Sales_data add(const Sales_data& lhs, const Sales_data& rhs)
{
    Sales_data result = lhs;
    result.combine(rhs);

    return result;
}

istream& read(istream& is, Sales_data& item)
{
    double price;

    is >> item.bookNo
        >> item.units_sold
        >> price;

    item.revenue = item.units_sold * price;

    return is;
}

ostream& print(ostream& os, const Sales_data& item)
{
    os << "ISBN: " << item.bookNo
        << " | Units Sold: " << item.units_sold
        << " | Revenue: " << item.revenue;

    return os; 
}


// ================= Person =================

string Person::getName() const
{
    return name;
}

string Person::getAddress() const
{
    return address;
}

// ======================================================
// Exercise 7.4 + 7.5
// ======================================================

void personDemo()
{
    Person p;
    cout << "\nEnter name: ";
    cin.ignore();

    getline(cin, p.name);

    cout << "Enter address: ";
    getline(cin, p.address);

    cout << "\nStored information:\n";

    cout << "Name: "
        << p.getName()
        << endl;

    cout << "Address: "
        << p.getAddress()
        << endl;
}


// ======================================================
// Exercise 7.2
// ======================================================

void combineDemo()
{
    Sales_data first;
    Sales_data second;

    cout << "\nFirst transaction:\n";
    cout << "ISBN Units Price: ";
    read(cin, first);

    cout << "\nSecond transaction:\n";
    cout << "ISBN Units Price: ";
    read(cin, second);

    cout << "\nBefore combine:\n";

    print(cout, first) << endl;
    print(cout, second) << endl;

    first.combine(second);

    cout << "\nAfter combine:\n";

    print(cout, first) << endl;

    cout << "\nISBN returned by isbn(): "
        << first.isbn()
        << endl;
}


// ======================================================
// add() demonstration
// ======================================================

void addDemo()
{
    Sales_data first;
    Sales_data second;

    cout << "\nFirst transaction:\n";
    cout << "ISBN Units Price: ";
    read(cin, first);

    cout << "\nSecond transaction:\n";
    cout << "ISBN Units Price: ";
    read(cin, second);

    Sales_data result = add(first, second);

    cout << "\nResult of add():\n";

    print(cout, result) << endl;
}


// ======================================================
// Exercise 7.3
// ======================================================

void salesDataDemo()
{
    cout << "\nTransaction processing demo\n";
    cout << "Enter transactions.\n";
    cout << "Format:\n";
    cout << "ISBN Units Price\n\n";

    cout << "Example:\n";
    cout << "111 2 50\n";
    cout << "111 3 50\n";
    cout << "222 1 100\n\n";

    cout << "Press Ctrl+Z then Enter to finish.\n\n";

    Sales_data total;

    if (read(cin, total))
    {
        Sales_data trans;

        while (read(cin, trans))
        {
            if (total.isbn() == trans.isbn())
            {
                total.combine(trans);
            }
            else
            {
                print(cout, total) << endl;
                total = trans;
            }
        }

        print(cout, total) << endl;
    }
    else
    {
        cerr << "No data!\n";
    }

    cin.clear();
}