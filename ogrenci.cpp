#include <iostream>
#include "ogrenci.h"

using namespace std;

void Ogrenci::bilgileri_goster()
{

    cout << "Isim: " << isim << endl;
    cout << "Not: " << notu << endl;
}

void Ogrenci::durum_goster()
{
    if (notu >= 50)
    {
        cout << isim << " dersten gecti heeyooo" << endl;
    }
    else
    {
        cout << isim << " dersten kaldi diririri " << endl;
    }
}
