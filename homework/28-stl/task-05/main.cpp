#include <iostream>
#include <map>
#include <string>

int main() {
    int n;
    std::cin >> n;
    std::multimap<std::string, std::string> schedule;
    for (int i = 0; i < n; ++i) {
        std::string day, lesson;
        std::cin >> day >> lesson;
        schedule.insert({day, lesson});
    }
    std::string query;
    std::cin >> query;
    std::cout << schedule.count(query) << '\n';
    for (const auto& entry : schedule)
        if (entry.first == query) std::cout << entry.second << '\n';
}
