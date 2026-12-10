#include <iostream>
#include <string>
using namespace std;

int main() {
    string original = "Iron Sword";
    string upgraded = original;
    upgraded += " +1";

    cout << original << '\n' << upgraded << '\n';
    if (upgraded.find("Sword") != string::npos) {
        cout << "Это меч\n";
    }
}

// Почему original не изменился? Что вернёт find, если слова Sword нет?
