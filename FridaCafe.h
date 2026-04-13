#ifndef FRIDACAFE_H
#define FRIDACAFE_H

#include "Enemy.h"

class FridaCafe : public Enemy {
private:
    int caffeineRush;
public:
    FridaCafe(std::string n, int h, int ap);
    void attack(Player* player) override;
    void caffeineRushAttack(Player* player);
};

#endif
