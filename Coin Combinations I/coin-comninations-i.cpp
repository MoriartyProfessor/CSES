#include <bits/stdc++.h>

constexpr uint64_t MOD = 1e9 + 7;

std::array<int64_t, 1024 * 1024> sols;

size_t sol(std::vector<size_t> coins, int64_t target) {
    sols[0] = 1;
    for (size_t i = coins[0]; i <= target; ++i) {
        for (size_t j = 0; j < coins.size() && coins[j] <= i; ++j) {
            sols[i] += sols[i - coins[j]];
            sols[i] %= MOD;
        }
    }

    return sols[target];
}

int main() {
    sols.fill(0);
    size_t coins_size, target;
    std::cin >> coins_size >> target;

    std::vector<size_t> coins(coins_size);

    for (size_t i = 0; i < coins_size; ++i) {
        std::cin >> coins[i];
    }
    std::sort(coins.begin(), coins.end());
    auto res = sol(coins, target);

    std::cout << res << std::endl;
    return 0;
}