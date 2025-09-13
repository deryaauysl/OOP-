#include <iostream>

using namespace std;

// dikdortgen adinda sinif

class Dikdortgen
{

public:
    int genislik;
    int yukseklik;

    // alanini hesaplayip yazdiran fonksiyon
    void alan_yazdir()
    {
        int alan = genislik * yukseklik;
        cout << " Alan " << alan << endl;
    }
};

int main()
{

    Dikdortgen d1;

    d1.genislik = 5;
    d1.yukseklik = 10;

    d1.alan_yazdir();

    return 0;
}