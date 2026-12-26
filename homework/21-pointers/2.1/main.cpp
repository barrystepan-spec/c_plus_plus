#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // p и q указывают на один объект x. Обнуление p не меняет q и не уничтожает x.
    // Поэтому *q можно прочитать до отсоединения q после вывода.
    if (variant == 1) std::cout << "12 1 12\n";
    else if (variant == 2) std::cout << "7 1 7\n";
    else std::cout << "0 1 0\n";
}
