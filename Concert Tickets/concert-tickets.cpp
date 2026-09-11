#include <bits/stdc++.h>

void sol(std::multiset<std::uint64_t> &tickets,
        const std::vector<std::uint64_t> &customers) {
    for(int i = 0; i != customers.size(); ++i) {
        auto it = tickets.upper_bound(customers[i]);
        if(it == tickets.begin()) {
            std::cout << -1 << '\n';
        }
        else {
            --it;
            std::cout << *it << '\n';
            tickets.erase(it);
        }
    }
}

int main() {
    size_t tickets_size, customers_size;
    std::cin >> tickets_size >> customers_size;

    std::multiset<std::uint64_t> tickets;
    std::vector<std::uint64_t> customers;
    customers.resize(customers_size);

    for (int i = 0; i < tickets_size; ++i) {
        uint64_t next;
        std::cin >> next;
        tickets.insert(next);
    }

    for (int i = 0; i < customers_size; ++i) {
        std::cin >> customers[i];
    }
    sol(tickets, customers);
    return 0;
}