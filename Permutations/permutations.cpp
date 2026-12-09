#include <bits/stdc++.h>

auto sol(size_t n) {
    std::vector<size_t> arr;
    for (size_t i = 1; i * 2 <= n && i < n; ++i) {
        arr.push_back(i * 2);
    }

    for (size_t i = 0; i * 2 + 1 <= n && i < n; ++i) {
        arr.push_back(i * 2 + 1);
    }

    return arr;
}

int main() {
    size_t n;
    std::cin >> n;

    auto arr = sol(n);

    auto it = arr.begin();
    if (arr.size() > 1 && abs(*(it) - *(it + 1)) == 1) {
        std::cout << "NO SOLUTION" << std::endl;
        return 0;
    }

    for (auto i : arr) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;

    return 0;
}