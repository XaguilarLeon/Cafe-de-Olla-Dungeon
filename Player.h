#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "Enemy.h"
using namespace std;

class Player {
private:
    string name;
    int health;
    int attackPower;
    int treasureCollected;   // member variable
    int expressoCount;
    int shield;              // reduces incoming damage

public:
    Player();
    Player(string, int, int);

    // Name
    string getName();
    void setName(string);

    // Health
    int getHealth();
    void setHealth(int);

    // Attack Power
    int getAttackPower();
    void setAttackPower(int);

    // Treasure
    int getTreasureCollected(); 
    void addTreasure(int);

    // Expresso Shots
    int getPotionCount();
    void setPotionCount(int);

    // Shield
    int getShield() const;       
    void setShield(int value);   

    // Actions
    void attackEnemy(Enemy*);
    void usePotion();
    void showStatus();
};

#endif
