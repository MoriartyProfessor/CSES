#include <bits/stdc++.h>

constexpr uint64_t MOD = 1e9 + 7;

size_t sol(size_t n) {
    size_t ten_cnt{}, five_cnt{};
    size_t biggest_ten = 1, biggest_five = 1;

    while (n >= biggest_five * 5) {
        biggest_five *= 5;
        five_cnt += (n / biggest_five);
    }

    return ten_cnt + five_cnt;
}

int main() {
    size_t n;
    std::cin >> n;

    std::cout << sol(n) << std::endl;

    return 0;
}