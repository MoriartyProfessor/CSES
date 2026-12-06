#include <bits/stdc++.h>

using Grid = std::vector<std::vector<char>>;
using CostsGrid = std::vector<std::vector<uint64_t>>;

const uint64_t INF = std::numeric_limits<uint64_t>::max() / 2;

template <typename Grid> bool in_bounds(const Grid &grid, int x, int y) {
    return !(x < 0 || x >= grid.size() || y < 0 || y >= grid[0].size());
}

void bfs(Grid &grid, CostsGrid &costs, int x, int y) {
    if (!in_bounds(grid, x, y))
        return;

    if (grid[x][y] == '#')
        return;

    std::string cur_path;

    std::queue<std::tuple<int, int, int>> q;
    q.push({x, y, 0});
    while (!q.empty()) {
        auto [nx, ny, ns] = q.front();
        q.pop();
        if (!in_bounds(grid, nx, ny) || grid[nx][ny] == '#')
            continue;
        costs[nx][ny] = ns;

        if (grid[nx][ny] == 'B') {
            return;
        }

        grid[nx][ny] = '#';

        q.push({nx + 1, ny, ns + 1});
        q.push({nx - 1, ny, ns + 1});
        q.push({nx, ny + 1, ns + 1});
        q.push({nx, ny - 1, ns + 1});
    }
}

std::string construct_path(CostsGrid &costs, size_t i, size_t j) {
    static CostsGrid visited(costs.size(),
                             std::vector<uint64_t>(costs[0].size(), 0));
    visited[i][j] = 1;
    size_t ni{}, nj{}, nw = INF;
    char nd;
    std::string path;
    while (nw > 0) {
        if (in_bounds(costs, i + 1, j) && costs[i + 1][j] < nw &&
            !visited[i + 1][j]) {
            ni = i + 1;
            nj = j;
            nw = costs[i + 1][j];
            nd = 'U';
        }

        if (in_bounds(costs, i - 1, j) && costs[i - 1][j] < nw &&
            !visited[i - 1][j]) {
            ni = i - 1;
            nj = j;
            nw = costs[i - 1][j];
            nd = 'D';
        }

        if (in_bounds(costs, i, j + 1) && costs[i][j + 1] < nw &&
            !visited[i][j + 1]) {
            ni = i;
            nj = j + 1;
            nw = costs[i][j + 1];
            nd = 'L';
        }

        if (in_bounds(costs, i, j - 1) && costs[i][j - 1] < nw &&
            !visited[i][j - 1]) {
            ni = i;
            nj = j - 1;
            nw = costs[i][j - 1];
            nd = 'R';
        }
        i = ni;
        j = nj;
        path += nd;

        if(nw >= INF)
            return "";
    }

    return path;
}

int main() {
    size_t n, m;
    std::cin >> n >> m;

    Grid grid(n, std::vector<char>(m));
    CostsGrid costs(n, std::vector<uint64_t>(m, INF));

    size_t cnt = 0;

    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < m; ++j) {
            std::cin >> grid[i][j];
        }
    }

    size_t bi{}, bj{};
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < m; ++j) {
            if (grid[i][j] == 'A') {
                costs[i][j] = 0;
                bfs(grid, costs, i, j);
            }
            if (grid[i][j] == 'B') {
                bi = i;
                bj = j;
            }
        }
    }

    /*for (size_t i = 0; i < n; ++i) {
        for (size_t j = 0; j < m; ++j) {
            if (costs[i][j] >= INF)
                std::cout << "X ";
            else
                std::cout << costs[i][j] << ' ';
        }
        std::cout << std::endl;
    }*/
    auto path = construct_path(costs, bi, bj);
    std::reverse(path.begin(), path.end());
    if (!path.empty()) {
        std::cout << "YES\n" << path.size() << std::endl << path << std::endl;
    } else {
        std::cout << "NO" << std::endl;
    }

    return 0;
}
