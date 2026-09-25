#include <bits/stdc++.h>

size_t sol(std::vector<std::uint64_t> &arrivals,
        std::vector<std::uint64_t> &departures) {
    std::sort(arrivals.begin(), arrivals.end());
    std::sort(departures.begin(), departures.end());
    size_t a = 0, b = 0, max = 0, cnt = 0;
    while(a < arrivals.size() && b < departures.size()) {
        if(arrivals[a] < departures[b]) {
            ++a;
            ++cnt;
        }
        else {
            ++b;
            --cnt;
        }
        if(max < cnt) {
            max = cnt;
        }
    }
    if (b == departures.size()) {
        max += arrivals.size() - a;
    }
    return max;
}

int main() {
    size_t customers_size;
    std::cin >> customers_size;

    std::vector<std::uint64_t> arrivals(customers_size);
    std::vector<std::uint64_t> departures(customers_size);

    for (int i = 0; i < customers_size; ++i) {
        std::cin >> arrivals[i];
        std::cin >> departures[i];
    }

    std::cout << sol(arrivals, departures) << std::endl;
    return 0;
}