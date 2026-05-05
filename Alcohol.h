#pragma once
#include "Liquid.h"
#include "Object.h"
using namespace std;

class Alcohol : public Object {
private:
    Liquid liquid;
    double strength;
public:
    Alcohol();
    Alcohol(Liquid liq, double strength);
    Alcohol(const Alcohol& other);
    ~Alcohol() {}

    Liquid GetLiquid() const { return liquid; }
    double GetStrength() const { return strength; }
    void SetLiquid(Liquid liq);
    void SetStrength(double s);

    Alcohol& operator=(const Alcohol& other);
    void Display() const;
};