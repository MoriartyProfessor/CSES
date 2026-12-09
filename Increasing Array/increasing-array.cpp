#include <bits/stdc++.h>

size_t sol(std::vector<size_t> &arr) {
    size_t cnt{};

    for (size_t i = 1; i < arr.size(); ++i) {
        if (arr[i] < arr[i - 1]) {
            cnt += arr[i - 1] - arr[i];
            arr[i] += arr[i - 1] - arr[i];
        }
    }
    return cnt;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<size_t> arr(arr_size);

    for (auto &i : arr) {
        std::cin >> i;
    }

    std::cout << sol(arr) << std::endl;

    return 0;
}