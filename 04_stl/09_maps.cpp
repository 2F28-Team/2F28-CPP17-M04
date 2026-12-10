#include <iostream>
#include <map>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<string, int> inventory{{"Ammo", 30}, {"Medkit", 2}};
    inventory["Ammo"] -= 5;
    auto medkit = inventory.find("Medkit");
    if (medkit != inventory.end()) cout << medkit->first << ": " << medkit->second << '\n';

    map<int, string> levels{{3, "Boss"}, {1, "Start"}, {2, "Lab"}};
    for (const auto& entry : levels) cout << entry.first << ": " << entry.second << '\n';
}

// Почему levels выводится в порядке 1, 2, 3? Что сделает inventory["Unknown"]?
