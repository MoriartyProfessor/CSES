#include <bits/stdc++.h>

int64_t sol(const std::vector<std::uint64_t> &songs) {
    std::unordered_map<std::uint64_t, std::uint64_t> count_table;
    count_table.max_load_factor(0.1);
    std::int64_t max = 0;
    size_t a = 0;
    for (size_t i = 0; i < songs.size(); ++i) {
        if (count_table.find(songs[i]) == count_table.end() ||
            count_table[songs[i]] == 0) {
            count_table[songs[i]] = 1;
            if(max < i - a + 1) {
                max = i - a + 1;
            }
        } else {
            ++count_table[songs[i]];
            while(a < i && songs[a] != songs[i]) {
                --count_table[songs[a]];
                ++a;
            }
            if(songs[a] == songs[i]) {
                --count_table[songs[a]];
                ++a;
            }
        }
    }
    return max;
}

int main() {
    size_t songs_size;
    std::cin >> songs_size;

    std::vector<std::uint64_t> songs;
    songs.resize(songs_size);

    for (size_t i = 0; i < songs_size; ++i) {
        std::cin >> songs[i];
    }
    std::cout << sol(songs) << std::endl;
    return 0;
}