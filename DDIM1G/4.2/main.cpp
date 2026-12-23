#include <iostream>
/*
int a = 4, b = 9;
int& r = a;
int* p = &a;
r += 3;
*p *= 2;
p = &b;
*p -= 1;
p = nullptr;
std::cout << a << ' ' << b << '\n';
*/
int main() {
    // Ссылка r меняет a на 7, через p удваиваем a до 14.
    // После p = &b уменьшаем b до 8. nullptr меняет только p.
    std::cout << "14 8\n";
}
