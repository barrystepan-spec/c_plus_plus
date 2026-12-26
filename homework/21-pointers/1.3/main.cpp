#include <iostream>

int main() {
    int initial{}, delta{};
    std::cin >> initial >> delta;
    int* owner = new int{initial};
    *owner += delta;
    std::cout << *owner << '\n';
    delete owner;
    owner = nullptr;
    std::cout << (owner == nullptr) << '\n';
}
