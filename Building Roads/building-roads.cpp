#include <bits/stdc++.h>

std::vector<std::pair<uint64_t, uint64_t>> new_roads;

void dfs(const std::vector<std::vector<uint64_t>> &adj_list,
         std::vector<uint64_t> &processed, uint64_t start) {
    processed[start] = 1;
    for (auto n : adj_list[start]) {
        if (processed[n] == 0)
            dfs(adj_list, processed, n);
    }
}

uint64_t sol(const std::vector<std::vector<uint64_t>> &adj_list,
             std::vector<uint64_t> &processed) {
    uint64_t cnt = 0;
    for (size_t i = 1; i < adj_list.size(); ++i) {
        if (processed[i] == 0) {
            dfs(adj_list, processed, i);
            ++cnt;
            if (i != 1) {
                new_roads.push_back({1, i});
            }
        }
    }
    return cnt - 1;
}

int main() {
    size_t cities_size, roads_size;
    std::cin >> cities_size >> roads_size;

    std::vector<std::vector<uint64_t>> adj_list(cities_size + 1);
    std::vector<uint64_t> processed(cities_size + 1);

    for (size_t i = 0; i < roads_size; ++i) {
        uint64_t v1, v2;
        std::cin >> v1 >> v2;
        adj_list[v1].push_back(v2);
        adj_list[v2].push_back(v1);
    }

    std::cout << sol(adj_list, processed) << std::endl;
    for (auto nr : new_roads) {
        std::cout << nr.first << " " << nr.second << std::endl;
    }
    return 0;
}