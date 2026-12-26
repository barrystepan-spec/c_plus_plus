#include <iostream>

void exchange(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int left, right;
    std::cin >> left >> right;
    exchange(left, right);
    std::cout << left << ' ' << right << '\n';
}
