#include <bits/stdc++.h>

std::set<size_t> lights;
std::map<size_t, size_t> lengths;

void insert(std::map<size_t, size_t> &lengths, size_t length) {
    auto length_it = lengths.find(length);
    if (length_it == lengths.end())
        lengths.insert({length, 1});
    else
        ++length_it->second;
}

int main() {
    size_t street_length{}, queries_size{};
    std::vector<size_t> queries;
    std::cin >> street_length >> queries_size;
    queries.resize(queries_size);

    for (int i = 0; i < queries.size(); ++i) {
        std::cin >> queries[i];
    }

    lights.insert(0);
    lights.insert(street_length);

    for (int i = 0; i < queries.size(); ++i) {
        auto [it, b] = lights.insert(queries[i]);
        auto prev_length = *std::next(it, 1) - *std::prev(it, 1);
        auto left_length = queries[i] - *std::prev(it, 1);
        auto right_length = *std::next(it, 1) - queries[i];
        auto prev_length_it = lengths.find(prev_length);

        if (prev_length_it->second == 1) {
            lengths.erase(prev_length_it);
        } else {
            --prev_length_it->second;
        }
        insert(lengths, left_length);
        insert(lengths, right_length);
        std::cout << std::prev(lengths.end())->first << ' ';
    }
    std::cout << std::endl;
    return 0;
}