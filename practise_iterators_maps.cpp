#include <iostream>
#include <vector>
#include <map>
#include <string>

using namespace std;

// Задание 1
void task1() {
    vector<int> readings{8, 12, 16, 20, 24};
    auto it = readings.begin();
    cout << "First: " << *it << '\n';

    ++it;
    cout << "Second: " << *it << '\n';
    it += 2;
    *it = 21;

    for (auto pos = readings.begin(); pos != readings.end(); ++pos) {
        *pos += 2;
    }

    cout << "Forward:";
    for (auto pos = readings.cbegin(); pos != readings.cend(); ++pos) {
        cout << ' ' << *pos;
    }
    cout << '\n';

    cout << "Reverse:";
    for (auto pos = readings.rbegin(); pos != readings.rend(); ++pos) {
        cout << ' ' << *pos;
    }
    cout << '\n';
}

// Задание 2
void task2() {
    map<string, int> stock{
        {"tea", 4},
        {"coffee", 7},
        {"cocoa", 3}
    };

    stock["juice"] = 5;
    stock["tea"] = 6;
    cout << "Size: " << stock.size() << '\n';

    string name;
    if (!(cin >> name)) {
        cout << "Invalid input\n";
        return;
    }

    if (stock.contains(name)) {
        cout << "Quantity: " << stock[name] << '\n';
    } else {
        cout << "Not found\n";
    }

    string removeName;
    if (!(cin >> removeName)) {
        cout << "Invalid input\n";
        return;
    }

    int removed = stock.erase(removeName);
    cout << "Removed: " << removed << '\n';

    cout << "Stock:\n";
    for (auto it = stock.cbegin(); it != stock.cend(); ++it) {
        cout << (*it).first << ' ' << (*it).second << '\n';
    }
    cout << "Size: " << stock.size() << '\n';
}
