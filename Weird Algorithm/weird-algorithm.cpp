#include <bits/stdc++.h>

void sol(uint64_t n) {
    while(n != 1) {
        std::cout << n << " ";
        if(n % 2 == 0) {
            n /= 2;
        }
        else {
            n = n * 3 + 1;
        }
    }
    std::cout << n;
}

int main() {
    uint64_t n = 0;
    std::cin >> n;
    sol(n);
    return 0;
}