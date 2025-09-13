#include <iostream>
#include <string>

using namespace std;

int main()
{
    string dogName;
    int actualAge;
    int humanAge;

    cout << "How many years old 's your dog? ";
    cin >> actualAge;
    humanAge = actualAge * 7;

    cout << "What is oyur dogs name ? " << endl;
    cin >> dogName;

    cout << dogName << " s age is approx " << humanAge << " years in human years." << "equiv. to a " << humanAge << " year old human" << endl;

    cout << "thanks for calculations" << endl;

    return 0;
}