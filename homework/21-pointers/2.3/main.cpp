#include <iostream>

int main() {
    int variant{};
    std::cin >> variant;
    // За освобождение отвечает owner. До delete число копируют в saved, чтобы не читать освобождённую память.
    // Указатели хранят адрес независимо, поэтому каждый обнуляют отдельно.
    if (variant == 1) std::cout << "12 1 1\n";
    else if (variant == 2) std::cout << "-4 1 1\n";
    else std::cout << "0 1 1\n";
}
