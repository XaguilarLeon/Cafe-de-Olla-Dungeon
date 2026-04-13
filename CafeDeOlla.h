#ifndef CAFEDEOLLA_H
#define CAFEDEOLLA_H

#include "Enemy.h"

class CafeDeOlla : public Enemy {
private:
    int fieryOlla;
public:
    CafeDeOlla(std::string n,int h,int ap);
    void attack(Player* player) override;
    void fieryOllaAttack(Player* player);
};

#endif
