#ifndef OGRENCI_H
#define OGRENCI_H

#include <string>
using namespace std;

class Ogrenci
{

public:
    Ogrenci(string isim, int numara);

    bool operator==(const Ogrenci &diger) const;

private:
    string isim;
    int numara;
};

#endif