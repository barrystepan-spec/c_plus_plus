#include <iostream>

int main() {
    int portions = 2;
    int minutes = 5;
    int ready = 0;

    std::cout << "Recipe: Mint and apple lemonade\n";
    std::cout << "Portions: " << portions << '\n';
    std::cout << "Time: " << minutes << " min\n";
    std::cout << "Ready before: " << ready << '\n';
    std::cout << "Ingredients\n";
    std::cout << "- Apple juice\n- Sparkling water\n- Lemon\n- Fresh mint\n";
    std::cout << "Steps\n";
    std::cout << "1. Wash the mint and lemon.\n";
    std::cout << "2. Squeeze the lemon into a jug and add mint.\n";
    std::cout << "3. Add apple juice and sparkling water. Stir gently.\n";
    std::cout << "4. Divide the lemonade equally between the glasses.\n";

    // Все порции готовы только после разлива напитка по стаканам.
    ready = portions;
    std::cout << "Ready after: " << ready << '\n';
}
