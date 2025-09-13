// robot class'tan humanic ve optimusprime uretme
// odevdeki gibi savasma/grid yok,sade inheritance
// ve polymorphism odakli

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class Robot
{
public:
    Robot(string n, int s) : name(n), strength(s) {}

    virtual int getDamage()
    {
        int damage = rand() % strength + 1;
        cout << name << " deals " << damage << " base damage. " << endl;
        return damage;
    }

protected:
    string name;
    int strength;
};

class Humanic : public Robot
{
public:
    Humanic(string n, int s) : Robot(n, s) {}

    int getDamage() override
    {
        int damage = Robot::getDamage(); // base class damage

        if ((rand() % 100) < 15)
        {
            cout << name << " triggers Humanic bonus! +40 damage. " << endl;
            damage += 40;
        }

        return damage;
    }
};

class Optimusprime : public Humanic
{
public:
    Optimusprime(string n, int s) : Humanic(n, s) {}
    int getDamage() override
    {
        int damage = Humanic::getDamage(); // humanic damage'si
        if ((rand() % 100) < 20)
        {
            cout << name << " triggers Optimusprime double attack!" << endl;
            damage = 2 * damage;
        }
        return damage;
    }
};

class Roomba : public Robot
{

public:
    Roomba(string n, int s) : Robot(n, s) {}
    int getDamage() override
    {
        int damage = Robot::getDamage();
        damage = damage * 2;
        cout << name << " double hit " << endl;
        return damage;
    }
};

int main()
{
    srand(time(NULL));
    Robot *r = new Optimusprime("Opti", 20);
    r->getDamage();
    delete r;

    Robot *roomba = new Roomba("R2-D2", 10);
    roomba->getDamage();
    delete roomba;
}