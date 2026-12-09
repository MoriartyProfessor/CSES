#include <bits/stdc++.h>

size_t sol(size_t x, size_t y) {
    if (y % 2 == 1 && x <= y) {
        return y * y - x + 1;
    }
    if (x % 2 == 0 && y <= x) {
        return x * x - y + 1;
    }
    if (y > x) {
        return sol(y, y) - (y - x);
    }
    if (x > y) {
        return sol(x - 1, 1) + y;
    }

    return 0;
}

int main() {
    size_t queries_size{};
    std::vector<std::pair<size_t, size_t>> queries;
    std::cin >> queries_size;
    queries.resize(queries_size);

    for (size_t i = 0; i < queries.size(); ++i) {
        std::cin >> queries[i].first >> queries[i].second;
    }

    for (auto q : queries) {
        std::cout << sol(q.first, q.second) << std::endl;
    }
    return 0;
}