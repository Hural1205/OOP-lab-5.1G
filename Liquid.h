#pragma once
#include "Exception.h"
#include "Object.h"
#include <string>
#include <iostream>
#include <sstream>
using namespace std;

class Liquid : public Object {
private:
    string name;
    double density;
public:
    Liquid();
    Liquid(string name, double density);
    Liquid(const Liquid& other);
    ~Liquid() {}

    string GetName() const { return name; }
    double GetDensity() const { return density; }
    void SetName(string n);
    void SetDensity(double d);

    Liquid& operator=(const Liquid& other);
    operator string() const;

    friend ostream& operator<<(ostream& out, const Liquid& l);
    friend istream& operator>>(istream& in, Liquid& l)
        throw(const char*, invalid_argument, LiquidException, bad_exception);
};