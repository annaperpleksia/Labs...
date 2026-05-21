#include <iostream>
#include <string>
#include <unordered_map>

std::unordered_map<std::string, int> count_characters(std::string& s) {
    std::unordered_map<std::string, int> freq_map;

    for (char c : s) {
        std::string character_str(1, c);
        freq_map[character_str]++;
    }

    return freq_map;
}

bool compare_maps(const std::unordered_map<std::string, int>& map1, const std::unordered_map<std::string, int>& map2) {
    if (map1.size() != map2.size()) {
        return false;
    }
    for (const auto& pair : map1) {
        auto it = map2.find(pair.first);
        if (it == map2.end() || it->second != pair.second) {
            return false;
        }
    }
    return true;
}

int main() {
    struct TestCase {
        std::string input;
        std::unordered_map<std::string, int> expected;
    };

    TestCase tests[] = {
        {
            "hello",
            {{"h", 1}, {"e", 1}, {"l", 2}, {"o", 1}}
        },
        {
            "aaaa",
            {{"a", 4}}
        },
        {
            "",
            {}
        },
        {
            "a b a",
            {{"a", 2}, {" ", 2}, {"b", 1}}
        },
        {
            "11223",
            {{"1", 2}, {"2", 2}, {"3", 1}}
        }
    };

    bool all_passed = true;

    for (int i = 0; i < 5; i++) {
        std::unordered_map<std::string, int> res = count_characters(tests[i].input);

        if (compare_maps(res, tests[i].expected)) {
            std::cout << "Test " << i + 1 << " PASSED\n";
        }
        else {
            std::cout << "Test " << i + 1 << " FAILED\n";
            all_passed = false;
        }
    }

    if (all_passed) {
        std::cout << "\nВітання! Всі тести пройдено успішно!\n";
    }

    return 0;
}