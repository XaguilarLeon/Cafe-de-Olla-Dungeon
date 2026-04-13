#include "FridaCafe.h"
#include "Player.h"
#include <iostream>
#include <cstdlib>
using namespace std;

FridaCafe::FridaCafe(string n,int h,int ap) : Enemy(n,h,ap), caffeineRush(15) {}
void FridaCafe::attack(Player* player) {
    if(rand()%3==0) caffeineRushAttack(player);
    else { player->setHealth(player->getHealth()-attackPower); 
           cout<<name<<" attacks! Player loses "<<attackPower<<" health.\n"; }
}
void FridaCafe::caffeineRushAttack(Player* player) {
    int dmg=attackPower+caffeineRush;
    player->setHealth(player->getHealth()-dmg);
    cout<<name<<" uses Caffeine Rush! Player loses "<<dmg<<" health.\n";
}
