#include <bits/stdc++.h>

constexpr uint64_t MOD = 1e9 + 7;

size_t sol(size_t n) {
    size_t res = 1;
    while (n) {
        res = (res * 2) % MOD;
        --n;
    }
    return res;
}

int main() {
    size_t n;
    std::cin >> n;

    std::cout << sol(n) << std::endl;

    return 0;
}