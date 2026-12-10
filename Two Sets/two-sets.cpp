#include <bits/stdc++.h>

std::vector<std::vector<size_t>> sol(size_t n) {
    std::vector<std::vector<size_t>> arr(2);

    auto &first = arr[0];
    auto &second = arr[1];

    size_t a{1}, b{n};
    auto hsum = ((n + 1) * n) / 2;
    if (hsum % 2 == 1)
        return {};
    hsum /= 2;

    if (n > 3 && (n - 3) % 4 == 0) {
        first.push_back(1);
        first.push_back(2);
        second.push_back(3);
        a = 4;
        hsum -= 3;
    }

    if (n % 4 == 0 || ((n - 3) % 4 == 0 && n > 3)) {
        while (a <= b) {
            first.push_back(b);
            first.push_back(a);
            --b;
            ++a;
            second.push_back(b);
            second.push_back(a);
            --b;
            ++a;
        }
        return arr;
    }

    while (hsum != 0) {
        if (b <= hsum) {
            first.push_back(b);
            hsum -= b;
            --b;
        } else if (a <= hsum) {
            first.push_back(a);
            hsum -= a;
            ++a;
        } else {
            return {};
        }
    }
    for (size_t i = a; i <= b; ++i) {
        second.push_back(i);
    }

    return arr;
}

int main() {
    size_t n;
    std::cin >> n;

    auto arr = sol(n);

    if (arr.empty() || arr[0].empty()) {
        std::cout << "NO" << std::endl;
        return 0;
    }

    std::cout << "YES" << std::endl;

    std::cout << arr[0].size() << std::endl;
    for (auto i : arr[0]) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;

    std::cout << arr[1].size() << std::endl;
    for (auto i : arr[1]) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;

    return 0;
}