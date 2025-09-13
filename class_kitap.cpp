#include <iostream>

using namespace std;

class Kitap
{

public:
    string book_name;
    int book_num;
    string yazar;

    void books_info()
    {

        cout << "Kitabin adi " << book_name << endl;
        cout << "Kitabin yazari " << yazar << endl;
        cout << "Sayfa Sayisi" << book_num << endl;
    }

    void is_long()
    {

        if (book_num > 300)
        {
            cout << "Kitap asiiriii uzunn " << endl;
        }
        else
            cout << " kitap kisacik tatlim" << endl;
    }
};

int main()
{

    Kitap my_kitap;
    Kitap your_kitap;

    my_kitap.book_name = "Bulbulu Oldurmek";
    my_kitap.yazar = "Derya ";
    my_kitap.book_num = 301;

    my_kitap.books_info();
    my_kitap.is_long();
    return 0;
}