#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &arr) {
    std::sort(arr.begin(), arr.end());
    for (size_t i = 0; i < arr.size(); ++i) {
        if (arr[i] != i + 1)
            return i + 1;
    }
    return arr.size() + 1;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<std::uint64_t> arr;
    arr.resize(arr_size - 1);

    for (size_t i = 0; i < arr.size(); ++i) {
        std::cin >> arr[i];
    }

    std::cout << sol(arr) << std::endl;
    return 0;
}