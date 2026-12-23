#include <iostream>
int main() {
    int n; std::cin >> n;
    int* values = new int[n];
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        std::cin >> values[i];
        sum += values[i];
    }
    std::cout << sum << '\n';
    for (int i = n - 1; i >= 0; --i)
        std::cout << values[i] << (i ? ' ' : '\n');
    delete[] values;
    values = nullptr;
}
