#include <iostream>
#include "Film.h"

using namespace std;

// 1. constructor, parametresiz
Film::Film()
{
    film_ismi = "unknown";
    yonetmen = "unknown";
    cikis_yili = 0;
}

// tek parametre
Film::Film(string ad)
{
    film_ismi = ad;
    yonetmen = "unknown";
    cikis_yili = 0;
}

Film::Film(string ad, string yntmn, int yil)
{
    film_ismi = ad;
    yonetmen = yntmn;
    cikis_yili = yil;
}

void Film::bilgileri_yazdir()
{
    cout << " Film adi " << film_ismi << endl;
    cout << "Film yonetmeni " << yonetmen << endl;
    cout << " Cikis yili " << cikis_yili << endl;
}