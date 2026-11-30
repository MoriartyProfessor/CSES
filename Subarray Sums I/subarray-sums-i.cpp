#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &arr, std::uint64_t sum) {
    size_t a = 0, b = 0, cnt = 0;
    int64_t acc = 0;
    for (; b < arr.size(); ++b) {
        acc += arr[b];
        while (acc >= sum && a < arr.size()) {
            if (acc == sum) {
                ++cnt;
            }
            acc -= arr[a];
            ++a;
        }
    }
    return cnt;
}

int main() {
    size_t arr_size, sum;
    std::cin >> arr_size >> sum;

    std::vector<std::uint64_t> arr;
    arr.resize(arr_size);

    for (size_t i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }

    std::cout << sol(arr, sum) << std::endl;
    return 0;
}