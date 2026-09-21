#include <bits/stdc++.h>

constexpr int64_t MOD = 1e9 + 7;

bool in_bounds(const std::vector<std::vector<char>> &grid, int x, int y) {
    return !(x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size());
}

int64_t sol(std::vector<std::vector<char>> &grid,
            std::vector<std::vector<int64_t>> &sols, int x, int y) {
    if (!in_bounds(grid, x, y))
        return 0;
    if (grid[x][y] == '*')
        return 0;
    if (sols[x][y] != -1)
        return sols[x][y];
    if (x == grid.size() - 1 && y == grid[0].size() - 1)
        return 1;

    sols[x][y] = (sol(grid, sols, x + 1, y) + sol(grid, sols, x, y + 1)) % MOD;
    return sols[x][y];
}

int main() {
    size_t grid_size;
    std::cin >> grid_size;

    std::vector<std::vector<char>> grid(grid_size,
                                        std::vector<char>(grid_size));
    std::vector<std::vector<int64_t>> sols(grid_size,
                                           std::vector<int64_t>(grid_size, -1));

    for (auto& row : grid) {
        for (auto& elem : row) {
            std::cin >> elem;
        }
    }

    std::cout << sol(grid, sols, 0, 0) << std::endl;

    return 0;
}