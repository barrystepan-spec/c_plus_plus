#include <iostream>

// При вводе 7 параметр int меняет копию (17 и 7),
// а int& меняет саму переменную a (17 и 17).
void increase(int& x) {
    x += 10;
    std::cout << x << '\n';
}

int main() {
    int a;
    std::cin >> a;
    int& alias = a;
    increase(alias);
    std::cout << a << '\n';
}
