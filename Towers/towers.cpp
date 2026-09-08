#include <bits/stdc++.h>

int sol(std::vector<std::uint64_t> &blocks) {
    std::vector<std::uint64_t> towers;
    for(int i = 0; i != blocks.size(); ++i) {
        auto it = std::upper_bound(towers.begin(), towers.end(), blocks[i]);
        if(it == towers.end()) {
            towers.push_back(blocks[i]);
        }
        else {
            *it = blocks[i];
        }
    }
    return towers.size();
}

int main() {
    size_t blocks_size;
    std::cin >> blocks_size;

    std::vector<std::uint64_t> blocks;
    blocks.resize(blocks_size);

    for (int i = 0; i < blocks.size(); ++i) {
        std::cin >> blocks[i];
    }

    std::cout << sol(blocks) << std::endl;
    return 0;
}