#ifndef ENEMY_H
#define ENEMY_H

#include <string>
class Player; // forward declaration

class Enemy {
protected:
    std::string name;
    int health;
    int attackPower;

public:
    Enemy();
    Enemy(std::string n, int h, int ap);

    std::string getName();
    void setName(std::string n);

    int getHealth();
    void setHealth(int h);

    int getAttackPower();
    void setAttackPower(int ap);

    virtual void attack(Player* player); // polymorphic attack
    void showInfo();
    virtual ~Enemy() {}
};

#endif
