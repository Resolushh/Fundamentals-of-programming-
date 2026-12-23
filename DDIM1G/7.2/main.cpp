#include <iostream>
#include <string>
#include <map>
int main(){
    int n;
    std::cin >> n;
    std::map<std::string,int> counts;
    std::string name, query;
    for (int i = 0; i < n; ++i) {
        std::cin >> name;
        ++counts[name];
    }
    std::cin >> query;
    auto it = counts.find(query);
    if (it == counts.end()) std::cout << "NOT_FOUND\n";
    else std::cout << it->second << '\n';
    for (const auto& item : counts)
        std::cout << item.first << ' ' << item.second << '\n';
}
