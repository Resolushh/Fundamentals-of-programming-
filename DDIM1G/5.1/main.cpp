#include <iostream>
int main() {
    int x; std::cin >> x;
    int* p = new int(x);
    *p += 5;
    std::cout << *p << '\n'; // После delete читать *p нельзя.
    delete p; // Один объект, поэтому без [].
    p = nullptr; // delete не обнуляет p.
    std::cout << (p == nullptr) << '\n';
}
