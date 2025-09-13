#include <iostream>
#include "Kitap.h"

using namespace std;

Kitap::Kitap(string ad, string yazar_adi, int sayfa)
{
    kitap_adi = ad;
    yazar = yazar_adi;
    sayfa_sayisi = sayfa;
}

void Kitap::bilgileri_yazdir()
{

    cout << "Kitap adi: " << kitap_adi << endl;
    cout << "yazari" << yazar << endl;
    cout << "sayfasi " << sayfa_sayisi << endl;
}