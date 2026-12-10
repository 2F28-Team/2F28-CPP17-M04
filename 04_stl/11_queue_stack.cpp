#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main() {
    queue<int> requests;
    requests.push(5);
    requests.push(20);
    cout << "Первый запрос: " << requests.front() << '\n';
    requests.pop();
    cout << "Следующий запрос: " << requests.front() << '\n';

    stack<int> history;
    history.push(5);
    history.push(20);
    cout << "Последний шаг: " << history.top() << '\n';
    history.pop();
    cout << "Предыдущий шаг: " << history.top() << '\n';
}

// Почему очередь начинает с 5, а стек - с 20? Что делает pop()?
