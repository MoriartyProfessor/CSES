#include <bits/stdc++.h>

size_t sol(std::vector<std::pair<uint64_t, uint64_t>> &movies) {
    std::sort(movies.begin(), movies.end(),
              [](auto a, auto b) { return a.second < b.second; });
    size_t cnt = 1, end = movies[0].second;
    for(size_t i = 1; i < movies.size(); ++i) {
        if(movies[i].first >= end) {
            ++cnt;
            end = movies[i].second;
        }
    }

    return cnt;
}

int main() {
    size_t movies_size;
    std::cin >> movies_size;

    std::vector<std::pair<uint64_t, uint64_t>> movies(movies_size);

    for (int i = 0; i < movies_size; ++i) {
        std::cin >> movies[i].first >> movies[i].second;
    }

    std::cout << sol(movies) << std::endl;
    return 0;
}
