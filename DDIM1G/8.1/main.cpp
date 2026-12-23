#include <iostream>
#include <string>
int main(){
    std::string text;std::getline(std::cin,text);
    auto pos = text.find('=');
    if (pos == std::string::npos) {
        std::cout << "INVALID\n";
        return 0;
    }
    std::string name = text.substr(0, pos);
    int score = std::stoi(text.substr(pos + 1));
    std::cout << name << '=' << score + 10 << '\n';
}
