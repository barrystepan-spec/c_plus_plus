#include <iostream>

// boxes и capacity передаются по значению, full и rest меняются в main.
void split(int boxes, int capacity, int& full, int& rest) {
    full = boxes / capacity;
    rest = boxes % capacity;
}

int main() {
    int boxes, capacity, full = 0, rest = 0;
    std::cin >> boxes >> capacity;
    split(boxes, capacity, full, rest);
    std::cout << full << ' ' << rest << '\n';
}
