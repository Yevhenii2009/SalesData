#pragma once
#include <iostream>
#include <vector>
#include "SalesData.h"
#include <string>
using namespace std;

class Sales_data
{
public:
    std::string bookNo;
    unsigned units_sold = 0;
    double revenue = 0.0;

    std::string isbn() const;
    Sales_data& combine(const Sales_data& rhs);
};

Sales_data add(const Sales_data& lhs, const Sales_data& rhs);

std::istream& read(std::istream& is, Sales_data& item);

std::ostream& print(std::ostream& os, const Sales_data& item);


// Exercise 7.4 - Person
class Person
{
public:
    std::string name;
    std::string address;

    std::string getName() const;
    std::string getAddress() const;
};

//Exercises
void personDemo();
void salesDataDemo();
void combineDemo();
void addDemo();