#include "Liquid.h"

// Конструктори
Liquid::Liquid() {
    name = "Water";
    density = 1.0;
}

Liquid::Liquid(string n, double d) {
    Init(n, d);
}

Liquid::Liquid(const Liquid& other) {
    name = other.name;
    density = other.density;
}

// Get
string Liquid::GetName() const { return name; }
double Liquid::GetDensity() const { return density; }

// Set
void Liquid::SetName(string n) {
    if (n.empty()) {
        cout << "Error name\n";
        exit(1);
    }
    name = n;
}

void Liquid::SetDensity(double d) {
    if (d <= 0) {
        cout << "Error density\n";
        exit(1);
    }
    density = d;
}

// Init
void Liquid::Init(string n, double d) {
    if (n.empty() || d <= 0) {
        cout << "Error init\n";
        exit(1);
    }
    name = n;
    density = d;
}

// Display
void Liquid::Display() const {
    cout << "Name: " << name << ", Density: " << density << endl;
}

// string
Liquid::operator string() const {
    return name + " " + to_string(density);
}

// >>
istream& operator>>(istream& in, Liquid& l) {
    cout << "Enter name: ";
    in >> l.name;
    cout << "Enter density: ";
    in >> l.density;

    if (l.name.empty() || l.density <= 0) {
        cout << "Error input\n";
        exit(1);
    }
    return in;
}

// <<
ostream& operator<<(ostream& out, const Liquid& l) {
    out << "Name: " << l.name << ", Density: " << l.density;
    return out;
}

// make
Liquid makeLiquid(string n, double d) {
    if (n.empty() || d <= 0) {
        cout << "Error makeLiquid\n";
        exit(1);
    }
    return Liquid(n, d);
}