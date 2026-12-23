#include <iostream>
int main() {
    int n, values[100];
    std::cin >> n;
    for (int i = 0; i < n; ++i) std::cin >> values[i];
    int best = 0;
    for (int i = 1; i < n; ++i)
        if (values[i] < values[best]) best = i;
    std::cout << values[best] << ' ' << best << '\n';
}
