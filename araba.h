#ifndef ARABA_H
#define ARABA_H

#include <string>

using namespace std;

class Araba
{

public:
    void bilgi_yazdir();
    void hiz_guncelle(int yeni_hiz);

    string marka;
    int hiz;
};

#endif