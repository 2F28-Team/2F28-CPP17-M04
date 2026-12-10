#include <iostream>
#include <set>
#include <string>
#include <unordered_set>
using namespace std;

int main() {
    unordered_set<string> visitedRooms;
    visitedRooms.insert("Lab");
    visitedRooms.insert("Lab");
    cout << "Уникальных комнат: " << visitedRooms.size() << '\n';

    set<int> unlockedLevels{3, 1, 2, 2};
    for (int level : unlockedLevels) cout << level << '\n';
}

// Почему Lab хранится один раз, а уровни выводятся по порядку 1, 2, 3?
