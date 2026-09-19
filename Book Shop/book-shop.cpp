#include <bits/stdc++.h>
 
using Grid = std::vector<int64_t>; 
 
const uint64_t INF = std::numeric_limits<uint64_t>::max();
 
void sol(const std::vector<std::pair<std::int64_t, std::int64_t>>& books, Grid& sols, int max_price) {
     for(int i = 0; i < books.size(); ++i) {
        for(int j = max_price; j >= 0; --j) {
            if(i == 0) {
                if(j >= books[i].first)
                    sols[j] = books[i].second;
            }
            else {
                if(j >= books[i].first)
                    sols[j] = std::max(sols[j], books[i].second + sols[j - books[i].first]);
            }
        }
    }
}
 
int main() {
    size_t books_size, max_price;
    std::cin >> books_size >> max_price;
 
    std::vector<std::pair<std::int64_t, std::int64_t>> books;
    books.resize(books_size);
 
    for (int i = 0; i < books_size; ++i) {
        int64_t price;
        std::cin >> price;
        books[i].first = price;
    }
 
    for (int i = 0; i < books_size; ++i) {
        int64_t page;
        std::cin >> page;
        books[i].second = page;
    }
 
    Grid sols(std::vector<int64_t>(max_price + 1, 0));
    sol(books, sols, max_price);
    std::cout << sols[max_price] << std::endl;
    return 0;
}