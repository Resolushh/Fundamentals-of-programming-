#include <iostream>
#include <cstdlib>

// Задание 1
void task1() {
    int* p = new int{0};
    std::cout << *p << '\n';
    delete p;
}

// Задание 2
void task2() {
    int* data = new int[3]{10, 20, 30};
    for (int i = 0; i < 3; ++i) {
        std::cout << data[i] << '\n';
    }
    delete[] data;
}

// Задание 3
void task3() {
    int* p = new int{10};
    delete p;
    p = new int{20};
    std::cout << *p << '\n';
    delete p;
    p = nullptr;
    if (p != nullptr) {
        std::cout << *p << '\n';
    }
}

// Задание 4
void task4() {
    int* data = new int[3];
    int mode{};
    if (!(std::cin >> mode) || mode != 1) {
        delete[] data;
        std::exit(1);
    }
    data[0] = 10;
    data[1] = 20;
    data[2] = 30;
    std::cout << data[2] << '\n';
    delete[] data;

}

// Задание 5
void task5() {
    int* owner = new int{8};
    int* alias = owner;
    int* extra = new int{5};
    std::cout << *extra << '\n';
    std::cout << *alias << '\n';
    delete owner;
    owner = nullptr;
    alias = nullptr;
    delete extra;
    extra = nullptr;
}
