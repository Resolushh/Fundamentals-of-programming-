#include <iostream>
#include <string>
#include <string_view>
std::size_t prefixLength(std::string_view text) {
    auto pos = text.find('-');
    if (pos == std::string_view::npos) return text.size();
    return pos;
}
int main(){
    std::string s;std::getline(std::cin,s);
    std::cout<<prefixLength(s)<<'\n';
}
