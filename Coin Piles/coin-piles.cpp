#include <bits/stdc++.h>

bool sol(int64_t first_pile, int64_t second_pile) {
    if (first_pile == second_pile) {
        return first_pile % 3 == 0;
    }
    if (first_pile < second_pile) {
        std::swap(first_pile, second_pile);
    }
    if (first_pile > second_pile * 2)
        return false;
    return (first_pile + second_pile) % 3 == 0;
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
        if (sol(q.first, q.second))
            std::cout << "YES" << std::endl;
        else
            std::cout << "NO" << std::endl;
    }
    return 0;
}