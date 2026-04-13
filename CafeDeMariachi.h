#ifndef CAFEDEMARIACHI_H
#define CAFEDEMARIACHI_H

#include "Enemy.h"

class CafeDeMariachi : public Enemy {
private:
    int spicyShot;
public:
    CafeDeMariachi(std::string n,int h,int ap);
    void attack(Player* player) override;
    void spicyShotAttack(Player* player);
};

#endif
