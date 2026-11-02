#include <bits/stdc++.h>

size_t res = std::numeric_limits<size_t>::max();

size_t half_sum = 0;

void sol(const std::vector<std::uint64_t> &apples, size_t ind, int64_t l_sum, int64_t r_sum) {
    if(ind == apples.size()) {
        if(std::abs(l_sum - r_sum) < res)
            res = std::abs(l_sum - r_sum);
        return;
    }
    sol(apples, ind + 1, l_sum + apples[ind], r_sum);
    sol(apples, ind + 1, l_sum, r_sum + apples[ind]);
}

int main() {
    size_t apples_size;
    std::cin >> apples_size;

    std::vector<std::uint64_t> apples;
    apples.resize(apples_size);

    for (size_t i = 0; i < apples_size; ++i) {
        std::cin >> apples[i];
    }

    std::sort(apples.begin(), apples.end());
    half_sum = std::accumulate(apples.begin(), apples.end(), 0) / 2 + 1;

    sol(apples, 0, 0, 0);

    std::cout << res << std::endl;

    return 0;
}