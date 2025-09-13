// base class , derived class, polymorphizm

#include <iostream>
#include <string>
using namespace std;

class Animal
{
public:
    Animal(string n) : name(n) {}

    virtual void sound()
    {
        cout << name << " makes a generic animal sound. " << endl;
    }

protected:
    string name;
};

class Cat : public Animal
{
public:
    Cat(string n) : Animal(n) {}
    void sound() override
    {
        cout << "meowww" << endl;
    }
};

int main()
{
    Animal *a = new Cat("Mira");
    a->sound();
}