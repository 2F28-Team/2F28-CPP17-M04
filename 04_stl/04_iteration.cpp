#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

int main() {
    vector<Enemy> enemies{{100}, {50}};

    for (Enemy copy : enemies) copy.hp -= 10;
    for (Enemy& enemy : enemies) enemy.hp -= 10;

    for (auto it = enemies.begin(); it != enemies.end(); ++it) {
        cout << it->hp << '\n';
    }
}

// Почему после обоих циклов здоровье равно 90 и 40, а не 80 и 30?
