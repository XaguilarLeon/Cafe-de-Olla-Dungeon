#include "Enemy.h"
#include "Player.h"
#include <iostream>
using namespace std;

Enemy::Enemy() : name("Enemy"), health(50), attackPower(10) {}
Enemy::Enemy(string n, int h, int ap) : name(n), health(h), attackPower(ap) {}

string Enemy::getName() { return name; }
void Enemy::setName(string n) { name = n; }

int Enemy::getHealth() { return health; }
void Enemy::setHealth(int h) { health = h; }

int Enemy::getAttackPower() { return attackPower; }
void Enemy::setAttackPower(int ap) { attackPower = ap; }

void Enemy::attack(Player* player) {
    player->setHealth(player->getHealth() - attackPower);
    cout << name << " attacks! Player loses " << attackPower << " health.\n";
}

void Enemy::showInfo() {
    cout << "\n--- Enemy Info ---\n";
    cout << "Name: " << name << "\nHealth: " << health
         << "\nAttack Power: " << attackPower << endl;
}
