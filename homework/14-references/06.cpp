#include <iostream>

// int& нельзя связать с double: преобразование создало бы временное целое.
// Для изменения исходного значения нужна ссылка на double.
void adjust(double& x) {
    x += 0.5;
}

int main() {
    double value = 2.5;
    adjust(value);
    std::cout << value << '\n';
}
