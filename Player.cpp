#include "Player.h"
#include <iostream>
using namespace std;

// Default constructor
Player::Player() {
    name = "";
    health = 100;
    attackPower = 10;
    treasureCollected = 0;
    expressoCount = 0;
    shield = 0; // initialize shield
}

// Overloaded constructor
Player::Player(string n, int h, int atk) {
    name = n;
    health = h;
    attackPower = atk;
    treasureCollected = 0;
    expressoCount = 0;
    shield = 0; // initialize shield
}

// Accessors and mutators
string Player::getName() { return name; }
void Player::setName(string n) { name = n; }

int Player::getHealth() { return health; }
void Player::setHealth(int h) { health = h; }

int Player::getAttackPower() { return attackPower; }
void Player::setAttackPower(int atk) { attackPower = atk; }

int Player::getPotionCount() { return expressoCount; }
void Player::setPotionCount(int count) { expressoCount = count; }

int Player::getTreasureCollected() { return treasureCollected; }
void Player::addTreasure(int value) { treasureCollected += value; }

// Shield getter and setter
int Player::getShield() const { return shield; }
void Player::setShield(int value) { shield = value; }

// Attack an enemy
void Player::attackEnemy(Enemy* enemy) {
    if(enemy) {
        enemy->setHealth(enemy->getHealth() - attackPower);
    }
}

// Use an Expresso Shot
void Player::usePotion() {
    if(expressoCount > 0) {
        health += 20;
        expressoCount--;
    } else {
        cout << "No Expresso Shots left!\n";
    }
}

// Show player stats
void Player::showStatus() {
    cout << "\n--- Player Status ---\n";
    cout << "Name: " << name << endl;
    cout << "Health: " << health << endl;
    cout << "Attack Power: " << attackPower << endl;
    cout << "Treasure Collected: " << treasureCollected << endl;
    cout << "Expresso Shots: " << expressoCount << endl;
    cout << "Shield: " << shield << endl; // display shield
    cout << "---------------------\n";
}
