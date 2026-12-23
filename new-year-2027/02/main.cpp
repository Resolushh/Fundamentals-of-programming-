// Ввод 5  -> 8 10 8 5
// Ввод 0  -> 3 0 3 0
// Ввод 10 -> 13 20 13 10
// bonus(x) вызывает bonus(int) и возвращает x + 3.
// bonus(x, 2) вызывает bonus(int, int) и возвращает x * 2.
// Внутри блока свой result (10, 0 или 20). Он скрывает
// внешний result (8, 3 или 13) до закрывающей скобки.
// Функции получают копию x, поэтому в main он не меняется.

#include <iostream>
int bonus(int x) { return x + 3; }
int bonus(int x, int k) { return x * k; }

int main() {
    int x;
    std::cin >> x;
    int result = bonus(x);
    std::cout << result << ' ';
    {
        int result = bonus(x, 2);
        std::cout << result << ' ';
    }
    std::cout << result << ' ' << x << '\n';
}
