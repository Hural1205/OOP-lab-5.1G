#include "Liquid.h"
#include "Exception.h"

Liquid::Liquid() : name("Unknown"), density(1.0) {}

Liquid::Liquid(string name, double density) {
    SetName(name);
    SetDensity(density);
}

Liquid::Liquid(const Liquid& other) {
    name = other.name;
    density = other.density;
}

void Liquid::SetName(string n) { name = n; }

void Liquid::SetDensity(double d) { density = d; }

Liquid& Liquid::operator=(const Liquid& other) {
    if (this != &other) {
        name = other.name;
        density = other.density;
    }
    return *this;
}

Liquid::operator string() const {
    stringstream ss;
    ss << "Liquid( name='" << name << "', density=" << density << " g/ml )";
    return ss.str();
}

ostream& operator<<(ostream& out, const Liquid& l) {
    out << string(l);
    return out;
}

istream& operator>>(istream& in, Liquid& l)
throw(const char*, invalid_argument, LiquidException, bad_exception)
{
    cout << "  Name: "; getline(in >> ws, l.name);
    cout << "  Density: "; in >> l.density;

    if (l.name.empty())
        throw LiquidException("LiquidException: name cannot be empty");

    if (l.density <= 0)
        throw invalid_argument("invalid_argument: density must be > 0");

    if (l.density > 20.0)
        throw "Error: density too high (> 20 g/ml)";

    if (l.density == 1 && l.name == "trigger")
        throw bad_exception();

    return in;
}