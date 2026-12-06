#include <bits/stdc++.h>

int main() {
    size_t coins_size;
    std::cin >> coins_size;

    std::vector<std::uint64_t> coins;
    coins.resize(coins_size);

    for (size_t i = 0; i < coins_size; ++i) {
        std::cin >> coins[i];
    }

    std::vector<std::unordered_set<size_t>> sols(coins.size());

    sols[0].insert(coins[0]);
    for(size_t i = 1; i < coins.size(); ++i) {
        sols[i].insert(coins[i]);
        for(auto prevs : sols[i - 1]) {
            sols[i].insert(prevs + coins[i]);
            sols[i].insert(prevs);
        }
    }

    std::cout << sols.back().size() << std::endl;
    std::vector<size_t> res(sols.back().begin(), sols.back().end());
    std::sort(res.begin(), res.end());
    for (auto s : res)
        std::cout << s << ' ';
    std::cout << std::endl;
    return 0;
}