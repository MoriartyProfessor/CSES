#include <bits/stdc++.h>

using Grid = std::vector<std::vector<std::uint64_t>>;

int find_next(Grid &rows, Grid &cols, size_t x, size_t y) {
    for (size_t i = 0; i < rows.size(); ++i) {
        if (rows[x][i] || cols[y][i])
            continue;
        return i;
    }
    return rows.size();
}

int main() {
    size_t grid_size;
    std::cin >> grid_size;

    Grid rows(grid_size * 2, std::vector<std::uint64_t>(grid_size * 2, 0));
    Grid cols(grid_size * 2, std::vector<std::uint64_t>(grid_size * 2, 0));

    for (size_t i = 0; i < grid_size; ++i) {
        for (size_t j = 0; j < grid_size; ++j) {
            auto next = find_next(rows, cols, i, j);
            std::cout << next << ' ';
            rows[i][next] = 1;
            cols[j][next] = 1;
        }
        std::cout << std::endl;
    }

    return 0;
}