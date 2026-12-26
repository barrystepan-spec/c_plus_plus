#include <iostream>

int main() {
    int a{}, b{};
    std::cin >> a >> b;
    int* p = new int{a};
    int* q = p;
    // Читаем через q до удаления объекта. Заимствованный адрес затем сбрасываем.
    int saved = *q;
    q = nullptr;
    // Освобождаем первый объект перед перезаписью p, а второй после вывода.
    // Простое обнуление p вместо delete привело бы к утечке памяти.
    delete p;
    p = nullptr;
    p = new int{b};
    std::cout << saved << ' ' << *p << '\n';
    delete p;
    p = nullptr;
    std::cout << (p == nullptr) << ' ' << (q == nullptr) << '\n';
}
