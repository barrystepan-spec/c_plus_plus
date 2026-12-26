#include <iostream>

int main() {
    int a{}, b{}, mode{};
    std::cin >> a >> b >> mode;
    int* p = nullptr;
    if (mode == 1) p = &a;
    else if (mode == 2) p = &b;
    if (p) *p += 5;
    p = nullptr;
    std::cout << a << ' ' << b << ' ' << (p == nullptr) << '\n';
}
