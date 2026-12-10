#include <cstddef>
#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

int main() {
    vector<Enemy> enemies{{100}};
    size_t targetIndex = 0;
    Enemy* oldTarget = &enemies[targetIndex];

    enemies.push_back({50}); // При росте элементы могли переехать.
    // oldTarget использовать нельзя: он мог стать недействительным.
    (void)oldTarget;

    enemies[targetIndex].hp -= 10;
    cout << enemies[targetIndex].hp << '\n';
}

// Почему индекс 0 остался пригодным после добавления, а старый адрес - не обязательно?
