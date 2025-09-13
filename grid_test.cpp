#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

// simple base robot class

class Robot
{
public:
    Robot(string n, int s) : name(n), strength(s) {}
    Robot(string n, int s, int x, int y) : name(n), strength(s), x(x), y(y) {}
    Robot(string n, int s, int h, int x, int y) : name(n), strength(s), hitpoints(h), x(x), y(y) {}

    virtual int getDamage()
    {
        int damage = rand() % strength + 1;
        cout << name << " attacks with " << damage << " damage " << endl;
        return damage;
    }

    void move(class Grid &g);

    int getHitpoints() const
    {
        return hitpoints;
    }

    void setHitpoints(int hp)
    {
        hitpoints = hp;
    }
    string getName() const { return name; }
    int getX() const { return x; }
    int getY() const { return y; }

protected:
    string name;
    int strength;
    int x, y;
    int hitpoints;
};

// simple grid class holding Robot* pointers
class Grid
{
public:
    Grid()
    {
        for (int i = 0; i < 10; ++i)
        {
            for (int j = 0; j < 10; ++j)
            {
                grid[i][j] = nullptr;
            }
        }
    }

    void setRobot(Robot *r, int x, int y)
    {
        if (x >= 0 && x < 10 && y >= 0 && y < 10)
        {
            grid[x][y] = r;
        }
    }

    Robot *getAt(int x, int y)
    {
        if (x >= 0 && x < 10 && y >= 0 && y < 10)
        {
            return grid[x][y];
        }
        return nullptr;
    }

    void match(Robot *attacker, Robot *victim);

private:
    Robot *grid[10][10];
};

void Robot::move(Grid &g)
{
    int dir = rand() % 4;

    int newX = x;
    int newY = y;

    if (dir == 0)
    { // up
        newY--;
    }
    else if (dir == 1)
    { // down
        newY++;
    }
    else if (dir == 2)
    { // left
        newX--;
    }
    else
    { // right
        newX--;
    }

    if (newX < 0 || newX >= 10 || newY < 0 || newY >= 10)
    {
        cout << name << " cannot move, out of bounds" << endl;
        return;
    }

    Robot *target = g.getAt(newX, newY);

    if (target == nullptr) // grid bossa
    {
        g.setRobot(this, newX, newY); // yeni yere koy
        g.setRobot(nullptr, x, y);    // eski yeri bosalt

        x = newX;
        y = newY;

        cout << name << " moved to ( " << x << "," << y << ") " << endl;
    }
    else
    { // grid doluysa
        cout << name << " encountered " << target->getDamage() << " at (" << newX << "," << newY << ")" << endl;
        g.match(this, target); // savas
    }
}

void Grid::match(Robot *attacker, Robot *victim)
{
    int damageA = attacker->getDamage();
    victim->setHitpoints(victim->getHitpoints() - damageA);

    cout << attacker->getName() << " hits " << victim->getName() << " for " << damageA << " damage ";

    if (victim->getHitpoints() <= 0)
    {
        cout << victim->getName() << " is destroyed " << endl;
        setRobot(nullptr, victim->getX(), victim->getY());
        delete victim;
        return;
    }

    int damageV = victim->getDamage();
    attacker->setHitpoints(attacker->getHitpoints() - damageV);

    cout << victim->getName() << " retaliates for " << damageV << " damage. ";

    if (attacker->getHitpoints() <= 0)
    {
        cout << attacker->getName() << " is destroyed!" << endl;
        setRobot(nullptr, attacker->getX(), attacker->getY());
        delete attacker;
    }
    
}


int main()
{
    srand(time(NULL));
    Grid g;

    Robot* r1 = new Robot("Alpha", 10, 5, 5);
    Robot* r2 = new Robot("Beta", 8, 5, 6);  // Sağında

    g.setRobot(r1, 5, 5);
    g.setRobot(r2, 5, 6);

    r1->move(g);  // Eğer sağa giderse savaş başlar

    return 0;
}
