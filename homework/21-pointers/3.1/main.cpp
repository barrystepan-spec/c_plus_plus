#include <iostream>

int main() {
    int x{}, delta{};
    std::cin >> x >> delta;
    // Сначала берём адрес x, чтобы не разыменовать nullptr.
    int* p = &x;
    *p += delta;
    // Локальный x уничтожится сам. Применять delete к его адресу нельзя.
    p = nullptr;
    std::cout << x << ' ' << (p == nullptr) << '\n';
}
