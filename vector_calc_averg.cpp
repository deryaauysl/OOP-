#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> sayilar;
    int input;
    int sum = 0;

    cout << "enter 5 number" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> input;
        sayilar.push_back(input);
        sum += input;
    }

    double average = sum / static_cast<double>(sayilar.size());
    cout << " Ortalama" << average << endl;
    

    return 0;
}