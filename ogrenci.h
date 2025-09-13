#ifndef OGRENCI_H
#define OGRENCI_H

#include <string>
using namespace std;

class Ogrenci
{

public:
    string isim;
    int notu;

    void bilgileri_goster();
    void durum_goster();
};

#endif