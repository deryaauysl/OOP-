#include <iostream>
#include "Nokta.h"
using namespace std;

Nokta::Nokta(int a, int b)
{
    x = a;
    y = b;
}

// operator+ tanimi
Nokta Nokta::operator+(const Nokta &diger)
{
    int yeni_x = x + diger.x;
    int yeni_y = y + diger.y;

    return Nokta(yeni_x, yeni_y);
}

void Nokta::yazdir() const
{
    cout << "(" << x << "," << y << ")" << endl;
}