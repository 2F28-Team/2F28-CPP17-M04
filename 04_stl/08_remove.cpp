#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

bool isDead(const Enemy& enemy) {
    return enemy.hp <= 0;
}

int main() {
    vector<Enemy> enemies{{100}, {0}, {40}};
    auto newEnd = remove_if(enemies.begin(), enemies.end(), isDead);
    enemies.erase(newEnd, enemies.end());

    cout << "Врагов осталось: " << enemies.size() << '\n';
    for (const Enemy& enemy : enemies) cout << enemy.hp << '\n';
}

// Куда указывает newEnd? Почему одного remove_if недостаточно для изменения size()?
