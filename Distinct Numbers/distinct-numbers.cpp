#include <bits/stdc++.h>

std::vector<std::uint64_t> arr;

int main() {
    size_t arr_size{};
    std::cin >> arr_size;
    arr.resize(arr_size);

    for(int i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }

    std::sort(arr.begin(), arr.end());
    uint64_t cnt = 1;
    for(int i = 0; i < arr_size - 1; ++i) {
        cnt += arr[i] != arr[i + 1];
    }
    std::cout << cnt << std::endl;
    return 0;
}