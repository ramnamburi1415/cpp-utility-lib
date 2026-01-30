#include "utils.h"
#include <iostream>

int main() {
    if (add(2, 3) != 5) {
        std::cerr << "FAIL: add(2,3)\n";
        return 1;
    }

    if (reverseStr("abc") != "cba") {
        std::cerr << "FAIL: reverseStr(abc)\n";
        return 1;
    }

    if (!isPalindrome("racecar")) {
        std::cerr << "FAIL: isPalindrome(racecar)\n";
        return 1;
    }

    std::cout << "All tests passed!\n";
    return 0;
}
