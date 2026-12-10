#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

int main() {
    vector<Enemy> enemies;
    enemies.push_back({100});
    enemies.push_back({50});

    cout << "Врагов: " << enemies.size() << '\n';
    enemies[1].hp -= 10;
    cout << "Здоровье второго: " << enemies[1].hp << '\n';
}

// Что вернёт size() после ещё одного push_back? Почему здесь не нужен delete[]?
