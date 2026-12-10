#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

struct Enemy {
    int hp;
};

bool lessHp(const Enemy& a, const Enemy& b) {
    return a.hp < b.hp;
}

int main() {
    vector<Enemy> enemies{{100}, {20}, {60}};
    sort(enemies.begin(), enemies.end(), lessHp);

    for (const Enemy& enemy : enemies) cout << enemy.hp << '\n';
}

// В каком порядке выйдут числа, если заменить < в lessHp на >?
