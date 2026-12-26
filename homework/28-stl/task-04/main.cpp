#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;
    std::map<std::string, int> stock;
    for (int i = 0; i < n; ++i) {
        std::string part;
        int amount;
        std::cin >> part >> amount;
        stock[part] += amount;
    }
    std::string query;
    std::cin >> query;
    auto it = stock.find(query);
    if (it == stock.end()) std::cout << "NOT_FOUND\n";
    else std::cout << it->second << '\n';
    for (const auto& entry : stock)
        std::cout << entry.first << ' ' << entry.second << '\n';
}
