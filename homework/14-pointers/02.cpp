#include <iostream>

void splitCharge(int total, int& first, int& second) {
    first = total / 2;
    second = total - first;
}

int main() {
    int total, first = 0, second = 0;
    std::cin >> total;
    // Без ссылок функция меняла бы только копии, и оба результата остались бы нулевыми.
    splitCharge(total, first, second);
    std::cout << total << ' ' << first << ' ' << second << '\n';
}
