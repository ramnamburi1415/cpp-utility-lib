#include "utils.h"
#include <algorithm>

int add(int a, int b) {
    return a + b;
}

std::string reverseStr(const std::string& s) {
    std::string r = s;
    std::reverse(r.begin(), r.end());
    return r;
}

bool isPalindrome(const std::string& s) {
    return reverseStr(s) == s;
}
