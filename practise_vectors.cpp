#include <iostream>
#include <vector>

using namespace std;

// Задание 1
void task1() {
    vector<int> scores;
    int n = 0;
    if (!(cin >> n) || n < 0 || n > 10) {
        cout << "Invalid count\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        int score = 0;
        if (!(cin >> score) || score < 0 || score > 100) {
            cout << "Invalid score\n";
            return;
        }
        scores.push_back(score);
    }
    cout << "Size: " << scores.size() << '\n';
    if (scores.empty()) {
        cout << "Empty\n";
        return;
    }
    cout << "First: " << scores.front() << " Last: " << scores.back() << '\n';
    int number = 0;
    int value = 0;
    if (!(cin >> number >> value)) {
        cout << "Invalid change\n";
    } else if (number < 1 || number > n) {
        cout << "Invalid change\n";
    } else if (value < 0 || value > 100) {
        cout << "Invalid change\n";
    } else {
        int index = number - 1;
        cout << "Old: " << scores.at(index) << '\n';
        scores[index] = value;
    }
    scores.emplace_back(100);
    cout << "Scores:";
    for (int i = 0; i < scores.size(); i++) {
        cout << ' ' << scores[i];
    }
    cout << '\n';
}

// Задание 2
void task2() {
    vector<int> readings{12, 24, 36, 48};
    cout << "Second: " << readings.at(1) << '\n';
    for (int i = 0; i < readings.size(); i++) {
        readings[i]++;
    }
    cout << "Forward:";
    for (int i = 0; i < readings.size(); i++) {
        cout << ' ' << readings[i];
    }
    cout << "\nReverse:";
    for (int i = readings.size(); i > 0; i--) {
        cout << ' ' << readings[i - 1];
    }
    cout << '\n';
    int target = 0;
    if (!(cin >> target)) {
        cout << "Invalid input\n";
        return;
    }
    int position = 0;
    for (int i = 0; i < readings.size(); i++) {
        if (readings[i] == target) {
            position = i + 1;
            break;
        }
    }
    if (position == 0) {
        cout << "Not found\n";
    } else {
        cout << "Position: " << position << '\n';
    }
}

// Задание 3
void show(const vector<int>& v) {
    for (int i = 0; i < v.size(); i++) {
        if (i > 0) {
            cout << ' ';
        }
        cout << v[i];
    }
    cout << '\n';
}

void task3() {
    vector<int> queue{10, 20, 30, 40};
    queue.push_back(50);
    cout << "Append: ";
    show(queue);
    vector<int> batch{70, 80};
    for (int i = 0; i < batch.size(); i++) {
        queue.push_back(batch[i]);
    }
    cout << "Batch: ";
    show(queue);
    if (queue.size() > 1) {
        queue.at(1) = 25;
    }
    cout << "Update: ";
    show(queue);
    if (!queue.empty()) {
        queue.pop_back();
    }
    cout << "Pop: ";
    show(queue);
    queue.push_back(30);
    queue.push_back(30);
    cout << "Repeat: ";
    show(queue);
    int removed = erase(queue, 30);
    cout << "Removed: " << removed << '\n';
    cout << "Final: ";
    show(queue);
}

// Задание 4
void task4() {
    vector<int> active{15, 25, 35};
    vector<int> backup = active;
    cout << boolalpha;
    cout << "Equal: " << (active == backup) << '\n';
    active.resize(5, 0);
    cout << "Grow: ";
    show(active);
    active.resize(2);
    cout << "Shrink: ";
    show(active);
    cout << "Equal: " << (active == backup) << '\n';
    active.swap(backup);
    cout << "Restored: ";
    show(active);
    cout << "Backup: ";
    show(backup);
    backup.assign(3, -1);
    cout << "Reset: ";
    show(backup);
    backup.clear();
    cout << "Empty: " << backup.empty() << " Size: " << backup.size() << '\n';
}
