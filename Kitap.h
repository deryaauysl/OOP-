#ifndef KITAP_H
#define KITAP_H

#include <string>
using namespace std;

class Kitap
{

public:
    Kitap(string ad, string yazar_adi, int sayfa);
    void bilgileri_yazdir();

private:
    string kitap_adi;
    string yazar;
    int sayfa_sayisi;
};

#endif