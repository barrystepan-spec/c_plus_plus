#include <iostream>

int* create(int value) {
    if (value < 0) return nullptr;
    // Адрес локальной переменной стал бы недействительным после выхода из create.
    return new int{value};
}

bool addTwo(int* p) {
    // При отрицательном вводе разыменовывать нулевой указатель нельзя.
    if (!p) return false;
    *p += 2;
    return true;
}

int main() {
    int value{};
    std::cin >> value;
    int* p = create(value);
    if (addTwo(p)) std::cout << *p << '\n';
    else std::cout << "Invalid\n";
    // Освобождаем объект до потери адреса, иначе возникнет утечка.
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << '\n';
}
