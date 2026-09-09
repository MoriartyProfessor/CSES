#include <bits/stdc++.h>

using Grid = std::vector<std::vector<int>>;

bool in_bounds(const Grid &grid, int x, int y) {
    return !(x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size());
}

std::vector<std::pair<int, int>> dirs = {{1, 2},  {2, 1},  {-1, 2},  {1, -2},
                                         {-2, 1}, {2, -1}, {-1, -2}, {-2, -1}};

void bfs(Grid &grid, Grid &processed) {
    processed[0][0] = 1;

    std::queue<std::pair<int, int>> q;
    q.push({0, 0});

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        for (auto [dx, dy] : dirs) {
            int nx = x + dx;
            int ny = y + dy;
            if (in_bounds(grid, nx, ny)) {
                processed[nx][ny] = 1;
                if (grid[nx][ny] > grid[x][y] + 1) {
                    grid[nx][ny] = grid[x][y] + 1;
                    processed[nx][ny] = 0;
                }
                if(!processed[nx][ny]) {
                    q.push({nx, ny});
                }
            }
        }
    }
}

int main() {
    size_t grid_size;
    std::cin >> grid_size;

    Grid grid(grid_size,
              std::vector<int>(grid_size, std::numeric_limits<int>::max()));
    Grid processed(grid.size(), std::vector<int>(grid.size(), 0));
    grid[0][0] = 0;

    bfs(grid, processed);

    for (auto row : grid) {
        for (auto elem : row) {
            std::cout << elem << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}