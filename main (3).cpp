#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include "Player.h"
#include "Enemy.h"
#include "FridaCafe.h"
#include "CafeDeMariachi.h"
#include "CafeDeOlla.h"
#include "CoffeeTreasure.h"
#include "combat.h"
#include "save_load.h"

using namespace std;

// Random enemy generator
Enemy* generateRandomEnemy() {
    switch(rand() % 3) {
        case 0: return new FridaCafe("FridaCafe", 50, 10);
        case 1: return new CafeDeMariachi("CafeDeMariachi", 60, 12);
        case 2: return new CafeDeOlla("CafeDeOlla", 70, 15);
        default: return new Enemy();
    }
}

// Random treasure generator
CoffeeTreasure generateTreasure() {
    vector<string> types = {"Arabica Beans","Mexican Mocha","Dark Roast","Expresso Shot"};
    string type = types[rand() % types.size()];
    
    int value = 50 + rand() % 151; // 50 to 200 coins
    if(type == "Expresso Shot") value = 0;

    return CoffeeTreasure(type, value);
}

int main() {
    srand(time(nullptr));
    Player* player = nullptr;
    int quota = 500; // Example quota
    int menu;

    cout << R"(  
╔═════════════════════════════╗
║      WELCOME TO COFFEE      ║
║         DUNGEON!            ║
║                             ║
║  Tip: In combat, you can    ║
║  Attack, Use Expresso Shots,║
║  or Raise your Shield to    ║
║  block incoming damage!     ║
╚═════════════════════════════╝
)" << endl;

    cout << "1. New Game\n2. Load Game\n3. Exit\n";
    cin >> menu;

    if(menu == 1) {
        string name;
        cout << "\nEnter your name: ";
        cin >> name;
        player = new Player(name, 100, 10);
        player->setPotionCount(0); // start with 0 Expresso Shots
        player->setShield(10);     // starting shield value
        cout << "\n╔═══════════════════════════════════════════════╗\n";
        cout << "New game started! Quota to win: " << quota << " coins.\n";
        cout << "╚═══════════════════════════════════════════════╝\n";
    } else if(menu == 2) {
        player = loadPlayerData(); // ensure this function exists in save_load.h
        if(!player) return 0;
        cout << "\n╔═════════════════════════════╗\n";
        cout << "Game loaded! Quota to win: " << quota << " coins.\n";
        cout << "╚═════════════════════════════╝\n";
        player->showStatus();
    } else return 0;

    // Main gameplay loop
    while(player->getHealth() > 0 && player->getTreasureCollected() < quota) {
        cout << "\n╔═════════════════════════════╗\n";
        cout << "Choose a direction to move:\n";
        cout << "1. Forward  2. Left  3. Right  4.Exit\n";
        cout << "╚═════════════════════════════╝\n";
        int moveChoice;
        cin >> moveChoice;

        if(moveChoice < 1 || moveChoice > 4) {
            cout << "\nInvalid choice! You must choose 1, 2, 3 or 4.\n";
            continue;
        }
        if(moveChoice == 4){
            cout << "\n╔═════════════════════════════╗\n";
            cout << "You exited the game, Goodbye!\n";
            cout << "╚═════════════════════════════╝\n";
            return 0;
        }

        // Describe movement
        cout << "\n╔═════════════════════════════╗\n";
        cout << "You move ";
        if(moveChoice == 1) cout << "Forward.\n";
        else if(moveChoice == 2) cout << "Left.\n";
        else if(moveChoice == 3) cout << "Right.\n";
        cout << "╚═════════════════════════════╝\n";

        // Random event
        if(rand() % 2 == 0) { // treasure
            CoffeeTreasure c = generateTreasure();
            cout << "\n╔═══════════════════════════════════════════════╗\n";
            cout << "You found treasure: " << c.getType();
            
            if(c.getType() == "Expresso Shot") {
                player->setPotionCount(player->getPotionCount() + 1);
                cout << " (Expresso Shot added to your potion count!)\n";
            } else {
                player->addTreasure(c.getValue());
                cout << " worth " << c.getValue() << " coins!\n";
            }
            c.collect();
            cout << "╚═══════════════════════════════════════════════╝\n";
        } else { // enemy
            Enemy* e = generateRandomEnemy();
            cout << "\n╔═════════════════════════════╗\n";
            cout << "⚔️  Enemy Encounter! ⚔️\n";
            cout << "╚═════════════════════════════╝\n";
            combat(player, e); // combat function now handles shield
            delete e;
        }
        savePlayerData(player);

        player->showStatus();
    }

    // End game
    if(player->getHealth() <= 0)
        cout << "\n╔═════════════════════════════╗\nGame Over! You were defeated.\n╚═════════════════════════════╝\n";
    else
        cout << "\n╔═════════════════════════════╗\nCongratulations! You cleared the dungeon!\n╚═════════════════════════════╝\n";

    delete player;
    return 0;
}
