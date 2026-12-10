#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

bool isAlive(const Enemy& enemy) {
    return enemy.hp > 0;
}

int main() {
    vector<int> loot{10, 20, 30};
    auto exact = find(loot.begin(), loot.end(), 20);
    if (exact != loot.end()) cout << "Предмет: " << *exact << '\n';

    vector<Enemy> enemies{{0}, {40}, {100}};
    auto firstAlive = find_if(enemies.begin(), enemies.end(), isAlive);
    if (firstAlive != enemies.end()) cout << "HP: " << firstAlive->hp << '\n';
}

// Чем отличается поиск значения через find от поиска по условию через find_if?
