#include <bits/stdc++.h>

int sol(std::vector<std::uint64_t> &desires,
        std::vector<std::uint64_t> &apartments, size_t diff) {
    
    sort(desires.begin(), desires.end());
    sort(apartments.begin(), apartments.end());

    int j = 0, cnt = 0;
    for(int i = 0; i != desires.size(); ++i) {
        while(j < apartments.size() && (apartments[j] <= desires[i] + diff && abs(apartments[j] - desires[i]) > diff)) {
            ++j;
        }
        if(j == apartments.size())
            break;
        if(abs(apartments[j] - desires[i]) <= diff) {
            ++cnt;
            ++j;
        }
    }
    return cnt;
}

int main() {
    size_t desires_size, apartments_size, diff;
    std::cin >> desires_size >> apartments_size >> diff;

    std::vector<std::uint64_t> desires, apartments;
    desires.resize(desires_size);
    apartments.resize(apartments_size);

    for (int i = 0; i < desires_size; ++i) {
        std::cin >> desires[i];
    }

    for (int i = 0; i < apartments_size; ++i) {
        std::cin >> apartments[i];
    }

    std::cout << sol(desires, apartments, diff) << std::endl;
    return 0;
}