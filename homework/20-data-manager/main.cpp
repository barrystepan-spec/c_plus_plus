#include <iostream>

using Operation = int (*)(int);
using Predicate = bool (*)(int);

int increase(int x) { return x + 5; }
int negate(int x) { return -x; }
int absolute(int x) { return x < 0 ? -x : x; }

Operation selectOperation(int mode) {
    Operation operations[] = {increase, negate, absolute};
    // Номера начинаются с 1. Проверяем режим до вычисления индекса.
    if (mode < 1 || mode > 3) return nullptr;
    return operations[mode - 1];
}

void transform(int* data, int n, Operation op) {
    for (int* p = data; p != data + n; ++p) *p = op(*p);
}

bool isEven(int x) { return x % 2 == 0; }
bool isPositive(int x) { return x > 0; }
bool isNegative(int x) { return x < 0; }

Predicate selectPredicate(int mode) {
    // Для неизвестного правила возвращаем nullptr, чтобы пропустить подсчёт.
    Predicate rules[] = {isEven, isPositive, isNegative};
    if (mode < 1 || mode > 3) return nullptr;
    return rules[mode - 1];
}

int count(const int* data, int n, Predicate pred) {
    int total = 0;
    for (const int* p = data; p != data + n; ++p)
        if (pred(*p)) ++total;
    return total;
}

void statistics(const int* data, int n, int& sum, int& minimum, int& maximum) {
    sum = 0;
    minimum = maximum = *data;
    for (const int* p = data; p != data + n; ++p) {
        sum += *p;
        if (*p < minimum) minimum = *p;
        if (*p > maximum) maximum = *p;
    }
}

void show(const int* data, int n) {
    for (const int* p = data; p != data + n; ++p) {
        if (p != data) std::cout << ' ';
        std::cout << *p;
    }
    std::cout << '\n';
}

void swapValues(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

int main() {
    int data[20]{};
    int n, q;
    std::cin >> n;
    for (int i = 0; i < n; ++i) std::cin >> data[i];
    std::cin >> q;
    for (int i = 0; i < q; ++i) {
        int command;
        std::cin >> command;
        if (command == 1) {
            int pos, value;
            std::cin >> pos >> value;
            if (pos >= 1 && pos <= n) {
                int* p = data + (pos - 1);
                *p = value;
                std::cout << "OK\n";
            } else std::cout << "Invalid\n";
        } else if (command == 2) {
            int mode;
            std::cin >> mode;
            Operation op = selectOperation(mode);
            if (op) {
                transform(data, n, op);
                show(data, n);
            } else std::cout << "Invalid\n";
        } else if (command == 3) {
            int mode;
            std::cin >> mode;
            Predicate pred = selectPredicate(mode);
            if (pred) std::cout << count(data, n, pred) << '\n';
            else std::cout << "Invalid\n";
        } else if (command == 4) {
            int sum, minimum, maximum;
            statistics(data, n, sum, minimum, maximum);
            std::cout << sum << ' ' << minimum << ' ' << maximum << '\n';
        } else if (command == 5) {
            show(data, n);
        } else if (command == 6) {
            int a, b;
            std::cin >> a >> b;
            if (a >= 1 && a <= n && b >= 1 && b <= n) {
                swapValues(data[a - 1], data[b - 1]);
                std::cout << "OK\n";
            } else std::cout << "Invalid\n";
        } else std::cout << "Invalid\n";
    }
}

// Проверки. Вертикальная черта разделяет строки вывода.
// 1. Данные -8 -2 -5, команды 4 и 3 2. Получено -15 -8 -2 | 0.
// 2. Данные 0, команды 4 и 3 1. Получено 0 0 0 | 1.
// 3. Данные 2 -3, команды 6 1 2, 2 2 и 2 3. Получено OK | 3 -2 | 3 2.
