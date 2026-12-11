#include <bits/stdc++.h>

size_t clean_dedup_cnt(size_t a, size_t b) {
    size_t n = b - a + 1;
    return (n * (n + 1)) / 2;
}

int64_t dedup_cnt(int64_t a, int64_t b) {
    static int64_t max = -1;
    auto clean = clean_dedup_cnt(a, b);
    if (max >= a) {
        clean -= clean_dedup_cnt(a, max);
    }
    max = b;
    return clean;
}

/*std::set<std::pair<int64_t, int64_t>> tab;
int64_t dedup_cnt(int64_t a, int64_t b) {
    size_t n = b - a + 1;
    size_t cnt{};
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = a; j <= b - i; ++j) {
            if (tab.find({j, j + i}) == tab.end()) {
                ++cnt;
                tab.insert({j, j + i});
            }
        }
    }
    return cnt;
}*/

size_t sol(std::vector<std::int64_t> arr) {
    std::map<size_t, size_t> last_seen;

    size_t a{}, b{}, cnt{};
    for (; b < arr.size(); ++b) {
        if (last_seen.find(arr[b]) == last_seen.end() || last_seen[arr[b]] < a) {
            last_seen[arr[b]] = b;
        } else {
            cnt += dedup_cnt(a, b - 1);
            a = last_seen[arr[b]] + 1;
            last_seen[arr[b]] = b;
        }
    }
    cnt += dedup_cnt(a, b - 1);
    return cnt;
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<std::int64_t> arr(arr_size);

    for (size_t i = 0; i < arr_size; ++i) {
        std::cin >> arr[i];
    }
    std::cout << sol(arr) << std::endl;

    /*for (auto p : tab) {
        for (auto i = p.first; i <= p.second; ++i) {
            std::cout << arr[i] << ' ';
        }
        std::cout << std::endl;
    }*/

    return 0;
}