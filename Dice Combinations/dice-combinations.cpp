#include <bits/stdc++.h>

constexpr uint64_t MOD = 1e9 + 7;

std::vector<uint64_t> sols;

uint64_t sol(uint64_t n) {
    for(int i = 2; i <= n; ++i) {
        for(int j = 1; j <= std::min(i - 1, 6); ++j) {
            sols[i] += (sols[i - j] % MOD);
            sols[i] %= MOD;
        }
        if(i <= 6) {
            sols[i] = (sols[i] + 1) % MOD;
        }
    }

    return sols[n];
}

int main() {
    uint64_t n = 0;
    std::cin >> n;
    sols.resize(n + 1, 0);
    sols[1] = 1;
    std::cout << sol(n);
    return 0;
}