#include <iostream>

using namespace std;

class Ogrenci {
    
    public:
    string isim;
    int numara;

    void print_ogrenci_info(){
        cout << " ogrenci isim :" << isim << endl;
        cout << " ogrenci number :" << numara << endl;
    }
};

int main(){

    Ogrenci ogrenci1;
    Ogrenci ogrenci2;

    ogrenci1.isim = "Derya";
    ogrenci1.numara = 1;

    ogrenci2.isim = "Nezahat";
    ogrenci2.numara = 2;

    ogrenci1.print_ogrenci_info();
    ogrenci2.print_ogrenci_info();
    return 0;
    
}