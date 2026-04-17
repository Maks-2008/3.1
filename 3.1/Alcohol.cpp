#include "Alcohol.h"

// Конструктори
Alcohol::Alcohol() : Liquid() {
    strength = 0;
}

Alcohol::Alcohol(string n, double d, double s) {
    Init(n, d, s);
}

Alcohol::Alcohol(const Alcohol& other) : Liquid(other) {
    strength = other.strength;
}

// Get
double Alcohol::GetStrength() const {
    return strength;
}

// Set
void Alcohol::SetStrength(double s) {
    if (s < 0 || s > 100) {
        cout << "Error strength\n";
        exit(1);
    }
    strength = s;
}

// Init
void Alcohol::Init(string n, double d, double s) {
    if (n.empty() || d <= 0 || s < 0 || s > 100) {
        cout << "Error init Alcohol\n";
        exit(1);
    }
    name = n;
    density = d;
    strength = s;
}

// Display
void Alcohol::Display() const {
    cout << "Name: " << name
        << ", Density: " << density
        << ", Strength: " << strength << "%" << endl;
}

// string
Alcohol::operator string() const {
    return name + " " + to_string(density) + " " + to_string(strength);
}

// >>
istream& operator>>(istream& in, Alcohol& a) {
    cout << "Enter name: ";
    in >> a.name;
    cout << "Enter density: ";
    in >> a.density;
    cout << "Enter strength: ";
    in >> a.strength;

    if (a.name.empty() || a.density <= 0 || a.strength < 0 || a.strength > 100) {
        cout << "Error input Alcohol\n";
        exit(1);
    }
    return in;
}

// <<
ostream& operator<<(ostream& out, const Alcohol& a) {
    out << "Name: " << a.name
        << ", Density: " << a.density
        << ", Strength: " << a.strength << "%";
    return out;
}