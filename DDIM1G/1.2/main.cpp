#include <iostream>
int main() {
    int n; std::cin >> n;
    int count = 0, sum = 0;
    for (int i = 0; i < n; ++i) {
        int x;
        std::cin >> x;
        if (x > 0) { ++count; sum += x; }
    }
    std::cout << count << ' ' << sum << '\n';
}
