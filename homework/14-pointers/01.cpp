#include <iostream>

int main() {
    int light, delta;
    std::cin >> light >> delta;
    int& control = light;
    // display читает тот же объект, хотя менять его через display нельзя.
    const int& display = light;
    std::cout << light << ' ' << display << '\n';
    control += delta;
    std::cout << light << ' ' << display << '\n';
}
