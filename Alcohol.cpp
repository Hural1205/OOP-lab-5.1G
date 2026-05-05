#include "Alcohol.h"

Alcohol::Alcohol() : liquid(), strength(0.0) {}

Alcohol::Alcohol(Liquid liq, double strength) {
    SetLiquid(liq);
    SetStrength(strength);
}

Alcohol::Alcohol(const Alcohol& other) {
    liquid = other.liquid;
    strength = other.strength;
}

void Alcohol::SetLiquid(Liquid liq) { liquid = liq; }

void Alcohol::SetStrength(double s) { strength = s; }

Alcohol& Alcohol::operator=(const Alcohol& other) {
    if (this != &other) {
        liquid = other.liquid;
        strength = other.strength;
    }
    return *this;
}

void Alcohol::Display() const {
    cout << " Alcohol info:" << endl;
    cout << "  " << string(liquid) << endl;
    cout << "  Strength: " << strength << "%" << endl;
}