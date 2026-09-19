#include <bits/stdc++.h>

std::vector<uint64_t> sols;
const uint64_t INF = std::numeric_limits<uint64_t>::max();

int main() {
    uint64_t coins_size = 0, optimal_sum = 0;
    std::cin >> coins_size >> optimal_sum;
    std::vector<uint64_t> coins;
    coins.resize(coins_size);
    for(auto &coin : coins) {
        std::cin >> coin;
    }

    sols.resize(optimal_sum + 1, INF/2);
    sols[0] = 0;

    for(size_t i = 1; i <= optimal_sum; ++i) {
        uint64_t min_sol = INF/2;
        for(auto coin : coins) {
            if(i >= coin)
                min_sol = std::min(min_sol, sols[i - coin] + 1);
        }
        sols[i] = min_sol;
    }

    if(sols[optimal_sum] > INF/10)
        std::cout << -1 << std::endl;
    else
        std::cout << sols[optimal_sum] << std::endl;
    return 0;
}