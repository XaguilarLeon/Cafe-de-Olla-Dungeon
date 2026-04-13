#include "CafeDeMariachi.h"
#include "Player.h"
#include <iostream>
#include <cstdlib>
using namespace std;

CafeDeMariachi::CafeDeMariachi(string n,int h,int ap) : Enemy(n,h,ap), spicyShot(20) {}
void CafeDeMariachi::attack(Player* player) {
    if(rand()%4==0) spicyShotAttack(player);
    else { player->setHealth(player->getHealth()-attackPower);
           cout<<name<<" attacks! Player loses "<<attackPower<<" health.\n"; }
}
void CafeDeMariachi::spicyShotAttack(Player* player) {
    int dmg=attackPower+spicyShot;
    player->setHealth(player->getHealth()-dmg);
    cout<<name<<" uses Spicy Shot! Player loses "<<dmg<<" health.\n";
}
