#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &sticks) {

    std::nth_element(sticks.begin(), sticks.begin() + sticks.size() / 2,
                     sticks.end());

    auto median = *(sticks.begin() + sticks.size() / 2);

    uint64_t cnt = 0;
    for (size_t i = 0; i != sticks.size(); ++i) {
        cnt += abs(sticks[i] - median);
    }
    return cnt;
}

int main() {
    size_t sticks_length;
    std::cin >> sticks_length;

    std::vector<std::uint64_t> sticks;
    sticks.resize(sticks_length);

    for (size_t i = 0; i < sticks_length; ++i) {
        std::cin >> sticks[i];
    }

    std::cout << sol(sticks) << std::endl;
    return 0;
}