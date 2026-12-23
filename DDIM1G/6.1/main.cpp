#include <iostream>
using Operation = int(*)(int,int);
int add(int a,int b) { return a+b; }
int subtract(int a,int b) { return a-b; }
int maximum(int a,int b) { return a>b ? a : b; }
int calculate(int a,int b,Operation fn) { return fn(a,b); }
int main() {
    int op,a,b; std::cin>>op>>a>>b;
    Operation fn = add;
    if (op == 2) fn = subtract;
    else if (op == 3) fn = maximum;
    std::cout << calculate(a,b,fn) << '\n';
}
