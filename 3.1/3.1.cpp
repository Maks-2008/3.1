#include "Alcohol.h"

void PrintLiquid(Liquid l) {
    l.Display();
}

int main() {
    // створення
    Liquid l1;
    Liquid l2("Oil", 0.9);

    Alcohol a1;
    Alcohol a2("Ethanol", 0.79, 96);

    // вивід
    cout << l1 << endl;
    cout << l2 << endl;
    cout << a2 << endl;

    // ввід
    cin >> a1;
    cout << a1 << endl;

    // підстановка
    PrintLiquid(a2);

    // масив
    Liquid arr[2] = { l1, l2 };
    for (int i = 0; i < 2; i++) {
        arr[i].Display();
    }

    // string
    string s = (string)a2;
    cout << "String: " << s << endl;

    return 0;
}