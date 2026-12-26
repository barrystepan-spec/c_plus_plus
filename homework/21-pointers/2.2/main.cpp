#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // Функция tune получает копию адреса, поэтому обнуление p не меняет view.
    // В третьем варианте view уже нулевой, и функция сразу возвращается, оставляя x равным 6.
    if (variant == 1) std::cout << "10 0 1\n";
    else if (variant == 2) std::cout << "12 0 1\n";
    else std::cout << "6 1 0\n";
}
