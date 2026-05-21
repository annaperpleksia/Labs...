#include <iostream>
#include <string>
#include <algorithm>

int compare_strings(std::string& s1, std::string& s2) {
    // Визначаємо мінімальну довжину, щоб не вийти за межі рядків
    size_t min_len = std::min(s1.length(), s2.length());

    // Порівнюємо символи попозиційно
    for (size_t i = 0; i < min_len; i++) {
        if (s1[i] < s2[i]) {
            return -1; // s1 йде раніше (наприклад, 'a' < 'b')
        }
        if (s1[i] > s2[i]) {
            return 1;  // s1 йде пізніше
        }
    }

    // Якщо всі символи до min_len збіглися, перевіряємо довжину (правило префіксу)
    if (s1.length() < s2.length()) {
        return -1; // Коротший рядок йде першим (наприклад, "cat" < "catch")
    }
    if (s1.length() > s2.length()) {
        return 1;
    }

    return 0; // Рядки абсолютно ідентичні
}

int main() {
    std::string s1;
    std::getline(std::cin, s1);
    std::string s2;
    std::getline(std::cin, s2);

    int res = compare_strings(s1, s2);
    std::cout << res << '\n';

    return 0;
}
