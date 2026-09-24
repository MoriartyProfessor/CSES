#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &arr) {
    std::vector<uint64_t> tab(arr.size() + 1, 0);

    size_t cnt = arr.size();

    for (size_t i = 0; i < arr.size(); ++i) {
        if(tab[arr[i] - 1] != 0) {
            --cnt;
        }
        tab[arr[i]] = 1;
    }

    return cnt;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<std::uint64_t> arr;
    arr.resize(arr_size);

    for (size_t i = 0; i < arr.size(); ++i) {
        std::cin >> arr[i];
    }

    std::cout << sol(arr) << std::endl;
    return 0;
}