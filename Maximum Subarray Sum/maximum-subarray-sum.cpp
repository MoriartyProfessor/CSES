#include <bits/stdc++.h>

std::int64_t sol(std::vector<std::int64_t> arr) {
    int64_t max = 0, acc = 0;
    for (size_t i = 0; i < arr.size(); ++i) {
        acc += arr[i];
        if (acc > max) {
            max = acc;
        }
        if (acc < 0) {
            acc = 0;
        }
    }
    return max;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<std::int64_t> arr(arr_size);

    for (size_t i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }
    auto res = sol(arr);
    if (res == 0) {
        int64_t max = std::numeric_limits<int64_t>::min();
        for (auto it : arr) {
            if (it > max)
                max = it;
        }
        res = max;
    }
    std::cout << res << std::endl;
    return 0;
}