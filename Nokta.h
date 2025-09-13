#ifndef NOKTA_H
#define NOKTA_H

class Nokta
{

public:
    int x, y;

    Nokta(int a = 0, int b = 0);         // constructor
    Nokta operator+(const Nokta &diger); // + operatoru

    void yazdir() const;
};

#endif