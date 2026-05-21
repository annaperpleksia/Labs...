#include <iostream>
#include <limits>
#include <string>

std::string safe_modify_string(std::string& s, int index, std::string& new_char) {
    if (index < 0 || index >= static_cast<int>(s.length())) {
        return s;
    }

    std::string result = s;

    if (!new_char.empty()) {
        result[index] = new_char[0];
    }

    return result;
}

int main() {
    struct TestCase {
        std::string original;
        int index;
        std::string new_char;
        std::string expected;
    };

    TestCase tests[] = {
        {"programming", 0, "P", "Programming"},
        {"cat", 2, "r", "car"},
        {"apple", 2, "p", "apple"},
        {"hello", -1, "X", "hello"},
        {"hello", 5, "X", "hello"},
        {"hello", 100, "X", "hello"},
        {"", 0, "A", ""},
        {"space", 2, "", "space"},
        {"standard", 4, "XYZ", "stanXard"}
    };

    bool all_passed = true;

    for (int i = 0; i < 9; i++) {
        std::string orig_copy = tests[i].original;
        std::string res = safe_modify_string(orig_copy, tests[i].index, tests[i].new_char);

        bool result_ok = (res == tests[i].expected);
        bool immutability_ok = (orig_copy == tests[i].original);

        if (result_ok && immutability_ok) {
            std::cout << "Test " << i + 1 << " PASSED\n";
        }
        else {
            std::cout << "Test " << i + 1 << " FAILED!\n";
            all_passed = false;
        }
    }

    if (all_passed) {
        std::cout << "\nВітання! Всі тести пройдено успішно!\n";
    }

    return 0;
}