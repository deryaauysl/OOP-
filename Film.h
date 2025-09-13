#ifndef FILM_H
#define FILM_H

#include <string>
using namespace std;

class Film
{

public:
    Film();                 // parametresiz constructor
    Film(string film_ismi); // sadece film adi
    Film(string film_ismi, string yonetmen, int cikis_yili);
    // tum parametreler

    void bilgileri_yazdir();

private:
    string film_ismi;
    string yonetmen;
    int cikis_yili;
};

#endif