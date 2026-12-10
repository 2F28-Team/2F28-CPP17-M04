#include <array>
#include <iostream>
using namespace std;

int main() {
    int rawSlots[3]{2, 0, 5};
    array<int, 3> slots{{2, 0, 5}};

    slots[1] += 1;
    cout << "Слотов: " << slots.size() << '\n';
    cout << "Предметов во втором слоте: " << slots[1] << '\n';
    cout << "Обычный массив не изменился: " << rawSlots[1] << '\n';
}

// Можно ли заменить 3 в array<int, 3> числом, введённым через cin во время работы?
