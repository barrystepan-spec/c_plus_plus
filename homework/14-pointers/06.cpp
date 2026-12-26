#include <iostream>

int main() {
    int data[5]{};
    for (auto& x : data) std::cin >> x;
    int delta;
    std::cin >> delta;
    for (auto& x : data) x += delta;

    // Пять элементов имеют индексы от 0 до 4.
    for (int i = 0; i < 5; ++i) {
        if (i > 0) std::cout << ' ';
        std::cout << data[i];
    }
    std::cout << '\n';

    int sum = 0;
    // Ноль дал бы неверный максимум, если все показания отрицательные.
    int maximum = data[0];
    for (int i = 0; i < 5; ++i) {
        const int* p = &data[i]; // Через p можно только читать значение.
        sum += *p;
        if (*p > maximum) maximum = *p;
    }
    std::cout << sum << ' ' << maximum << '\n';
}
