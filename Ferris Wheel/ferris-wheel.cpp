#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &children, size_t gondola) {
    std::sort(children.begin(), children.end());

    size_t cnt = 1;
    int64_t a = 0, b = children.size() - 1;
    int64_t weight_left = gondola, places_left = 2;
    while (a <= b) {
        if(!places_left) {
            ++cnt;
            places_left = 2;
            weight_left = gondola;
        }
        if (weight_left >= children[b]) {
            weight_left -= children[b];
            --places_left;
            --b;
        } else if (weight_left >= children[a]) {
            weight_left -= children[a];
            --places_left;
            ++a;
        } else {
            ++cnt;
            places_left = 2;
            weight_left = gondola;
        }
    }

    return cnt;
}

int main() {
    size_t children_size, gondola;
    std::cin >> children_size >> gondola;

    std::vector<std::uint64_t> children;
    children.resize(children_size);

    for (size_t i = 0; i < children_size; ++i) {
        std::cin >> children[i];
    }

    std::cout << sol(children, gondola) << std::endl;
    return 0;
}