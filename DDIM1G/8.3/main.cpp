#include <iostream>
#include <cstring>
int main(){
    char a[11]{},b[11]{},result[12]{};
    std::cin>>a>>b;
    if (std::strlen(a) + std::strlen(b) + 1 > sizeof(result)) {
        std::cout << "TOO_LONG\n";
        return 0;
    }
    std::strcpy(result, a);
    std::strcat(result, b);
    std::cout << result << '\n' << std::strlen(result) << '\n';
}
