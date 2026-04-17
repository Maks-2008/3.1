#pragma once
#include <iostream>
#include <string>
using namespace std;

class Liquid {
protected:
    string name;
    double density;

public:
    // Конструктори
    Liquid();
    Liquid(string n, double d);
    Liquid(const Liquid& other);

    // Методи доступу
    string GetName() const;
    double GetDensity() const;

    void SetName(string n);
    void SetDensity(double d);

    // Методи
    void Init(string n, double d);
    virtual void Display() const;

    // Перетворення
    virtual operator string() const;

    // Ввід/вивід
    friend istream& operator>>(istream& in, Liquid& l);
    friend ostream& operator<<(ostream& out, const Liquid& l);
};

// Функція
Liquid makeLiquid(string n, double d);