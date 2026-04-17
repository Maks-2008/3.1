#pragma once
#include "Liquid.h"

class Alcohol : public Liquid {
private:
    double strength;

public:
    // Конструктори
    Alcohol();
    Alcohol(string n, double d, double s);
    Alcohol(const Alcohol& other);

    // Методи доступу
    double GetStrength() const;
    void SetStrength(double s);

    // Методи
    void Init(string n, double d, double s);
    void Display() const override;

    // Перетворення
    operator string() const override;

    // Ввід/вивід
    friend istream& operator>>(istream& in, Alcohol& a);
    friend ostream& operator<<(ostream& out, const Alcohol& a);
};