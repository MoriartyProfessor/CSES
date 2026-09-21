#include <bits/stdc++.h>

std::vector<uint64_t> sols;

void sol(uint64_t n) {
    for(size_t i = 1; i <= n; ++i) {
        auto digit_src = i;
        auto min_sol = std::numeric_limits<uint64_t>::max();
        while(digit_src) {
            auto digit = digit_src%10;
            digit_src /= 10;
            if(!digit)
                continue;
            auto cur_sol = 1 + sols[i - digit];
            if(min_sol > cur_sol) {
                min_sol = cur_sol;
            }
        }
        sols[i] = min_sol;
    }
}

int main() {
    uint64_t n = 0;
    std::cin >> n;
    sols.resize(n + 1, 0);
    sol(n);
    std::cout << sols[n] << std::endl;
    return 0;
}