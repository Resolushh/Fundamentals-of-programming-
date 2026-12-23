#include <iostream>
int main() {
    int d, price;
    std::cin >> d;
    if (d == 0) price = 0;
    else if (d <= 10) price = 100;
    else price = 100 + 8 * (d - 10);
    std::cout << price << '\n';
}
