#include <iomanip>
#include <iostream>

using Operation = double (*)(double, double);

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

Operation selectOperation(int mode) {
    const Operation operations[] = {add, subtract, multiply, divide};
    if (mode < 1 || mode > 4) {
        return nullptr;
    }
    return operations[mode - 1];
}

double calculate(double a, double b, Operation op) {
    return op(a, b);
}

int main() {
    std::cout << "1. Add\n"
                 "2. Subtract\n"
                 "3. Multiply\n"
                 "4. Divide\n"
                 "0. Exit\n";

    int mode;
    while (std::cin >> mode) {
        if (mode == 0) {
            std::cout << "Bye\n";
            break;
        }

        Operation op = selectOperation(mode);
        if (op == nullptr) {
            std::cout << "Invalid command\n";
            continue;
        }

        double a, b;
        if (!(std::cin >> a >> b)) {
            break;
        }
        if (mode == 4 && b == 0) {
            std::cout << "Division by zero\n";
            continue;
        }

        std::cout << "Result: " << std::fixed << std::setprecision(2)
                  << calculate(a, b, op) << '\n';
    }
}
