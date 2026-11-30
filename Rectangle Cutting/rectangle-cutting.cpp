#include <bits/stdc++.h>

uint64_t sol(std::vector<std::vector<int64_t>> &sols, int w, int h) {
    if (w == h)
        return 0;
    if (w < h)
        std::swap(w, h);
    if (h == 1)
        return w - 1;
    if (sols[w][h] != -1) {
        return sols[w][h];
    }

    uint64_t res = std::numeric_limits<int64_t>::max();

    for (size_t i = 1; i < w; ++i) {
        uint64_t cur_res = sol(sols, i, h) + sol(sols, w - i, h) + 1;
        res = std::min(res, cur_res);
    }
    for (size_t i = 1; i < h; ++i) {
        uint64_t cur_res = sol(sols, w, i) + sol(sols, w, h - i) + 1;
        res = std::min(res, cur_res);
    }

    sols[w][h] = res;
    return sols[w][h];
}

int main() {
    size_t w, h;
    std::cin >> w >> h;
    std::vector<std::vector<int64_t>> sols(
        std::max(w, h) + 1, std::vector<int64_t>(std::max(w, h) + 1, -1));

    std::cout << sol(sols, w, h) << std::endl;
    return 0;
}