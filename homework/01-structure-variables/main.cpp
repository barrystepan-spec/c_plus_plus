#include <iostream>

int main() {
    // Базовые переменные для рецепта
    int portions = 2;
    int timeMinutes = 10;
    int readyPortions = 0;

    std::cout << "Recipe: Quick cheese omelette" << std::endl;
    std::cout << "Portions: " << portions << std::endl;
    std::cout << "Time: " << timeMinutes << " min" << std::endl;
    std::cout << "Ready before: " << readyPortions << std::endl;

    std::cout << "Ingredients:" << std::endl;
    std::cout << "- Eggs" << std::endl;
    std::cout << "- Cheese" << std::endl;
    std::cout << "- Butter" << std::endl;

    std::cout << "Steps:" << std::endl;
    std::cout << "1. Beat the eggs." << std::endl;
    std::cout << "2. Melt butter in a pan." << std::endl;
    std::cout << "3. Pour eggs, add cheese, cook 5 min." << std::endl;

    // После приготовления готовых порций столько же, сколько заказано
    readyPortions = portions;
    std::cout << "Ready after: " << readyPortions << std::endl;

    return 0;
}
