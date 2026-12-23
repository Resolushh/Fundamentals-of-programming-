#include <iostream>
void addRef(int& value, int delta) {
    value += delta;
}
void addPtr(int* p, int delta) {
    if (p != nullptr) *p += delta;
}
int main() {
    int a,b,k,flag; std::cin >> a >> b >> k >> flag;
    addRef(a, k);
    addPtr(flag == 1 ? &b : nullptr, k);
    std::cout << a << ' ' << b << '\n';
}
