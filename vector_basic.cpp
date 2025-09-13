#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> sayilar;

    sayilar.push_back(10);
    sayilar.push_back(20);
    sayilar.push_back(30);

    cout << "Vektor boyutu: " << sayilar.size() << endl;

    for (int i = 0; i < sayilar.size(); i++)
    {
        cout << "Eleman " << i << " : " << sayilar[i] << endl;
    }

    // range based for loop

    for (int x : sayilar)
    {
        cout << "range " << x << endl;
    }

    return 0;
}