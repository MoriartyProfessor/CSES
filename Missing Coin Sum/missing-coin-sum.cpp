#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &arr) {
    std::vector<std::uint64_t> prefixes(arr.size());
    if (arr[0] != 1)
        return 1;
    prefixes[0] = arr[0];
    for (auto i = 1; i < arr.size(); ++i) {
        prefixes[i] = prefixes[i - 1] + arr[i];
    }

    for (auto i = 2; i < arr.size(); ++i) {
        if (prefixes[i - 1] + 1 < arr[i]) {
            return prefixes[i - 1] + 1;
        }
    }
    return prefixes.back() + 1;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<std::uint64_t> arr;
    arr.resize(arr_size);

    for (size_t i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }

    std::sort(arr.begin(), arr.end());

    std::cout << sol(arr) << std::endl;
    return 0;
}