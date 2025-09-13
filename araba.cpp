#include <iostream>
#include "araba.h"

using namespace std;

void Araba::bilgi_yazdir()
{
    cout << "Marka: " << marka << endl;
    cout << "Hiz: " << hiz << endl;
}

void Araba::hiz_guncelle(int yeni_hiz){
    hiz = yeni_hiz;
    cout << "yeni hiz: " << hiz << endl;
}