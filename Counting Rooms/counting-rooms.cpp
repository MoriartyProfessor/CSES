#include <bits/stdc++.h>

using Grid = std::vector<std::vector<char>>; 

const uint64_t INF = std::numeric_limits<uint64_t>::max();

bool in_bounds(const Grid &grid, int x, int y) {
    return !(x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size());
}

void dfs(Grid& grid, int x, int y) {
    if(!in_bounds(grid, x, y) || grid[x][y] != '.')
        return;

    std::stack<std::pair<int, int>> st;
    st.push({x, y});
    while(!st.empty()) {
        auto [nx, ny] = st.top();
        st.pop();
        if(!in_bounds(grid, nx, ny) || grid[nx][ny] != '.')
            continue;
        grid[nx][ny] = '#';
        st.push({nx + 1, ny});
        st.push({nx - 1, ny});
        st.push({nx, ny + 1});
        st.push({nx, ny - 1});
    }
}

int main() {
    size_t n, m;
    std::cin >> n >> m;

    Grid grid(n, std::vector<char>(m));

    size_t cnt = 0;

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < m; ++j) {
            std::cin >> grid[i][j];
        }
    }

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < m; ++j) {
            if(grid[i][j] == '.') {
                dfs(grid, i, j);
                ++cnt;
            }
        }
    }

    std::cout << cnt << std::endl;

    return 0;
}