#include <iostream>
#include "ogrenci.h"

using namespace std;

int main()
{
    Ogrenci o1;
    Ogrenci o2;

    o1.isim = "Deryaa";
    o1.notu = 40;

    o2.isim = "Nezahat";
    o2.notu = 90;

    o1.bilgileri_goster();
    o1.durum_goster();

    cout << "-----------" << endl;

    o2.bilgileri_goster();
    o2.durum_goster();

    return 0;
}