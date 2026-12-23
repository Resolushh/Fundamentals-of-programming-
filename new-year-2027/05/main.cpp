// 1. В массиве из n - 1 элементов не хватало одного места.
// 2. При i <= n цикл обращался к gifts[n] за границей массива.
// 3. Для массива, созданного через new[], нужен delete[] вместо delete.

#include <iostream>

int main() {
    int n;
    std::cin >> n;
    int* gifts = new int[n];
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        std::cin >> gifts[i];
        sum += gifts[i];
    }
    std::cout << sum << '\n';
    delete[] gifts;
    gifts = nullptr;
}
