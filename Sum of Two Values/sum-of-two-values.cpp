#include <bits/stdc++.h>

std::pair<size_t, size_t> sol(std::vector<std::int64_t> arr,
                              std::int64_t target) {
    std::map<std::int64_t, size_t> tab;
    for (size_t i = 0; i < arr.size(); ++i) {
        tab[arr[i]] = i;
    }
    for (size_t i = 0; i < arr.size(); ++i) {
        if (tab.find(target - arr[i]) != tab.end()) {
            const auto &pos = tab[target - arr[i]];
            if (pos == i)
                continue;
            return {i + 1, pos + 1};
        }
    }
    return {0, 0};
}

int main() {
    size_t arr_size, target;
    std::cin >> arr_size >> target;

    std::vector<std::int64_t> arr(arr_size);

    for (size_t i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }
    auto res = sol(arr, target);
    if (res == std::pair<size_t, size_t>{0, 0}) {
        std::cout << "IMPOSSIBLE" << std::endl;
        return 0;
    }
    std::cout << res.first << ' ' << res.second << std::endl;
    return 0;
}