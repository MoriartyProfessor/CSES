#include <bits/stdc++.h>

std::uint64_t sol(std::vector<std::uint64_t> &books) {
    if (books.size() == 1)
        return 2 * books[0];
    std::sort(books.begin(), books.end());

    size_t a = 0, b = books.size() - 2, left_sum = 0, right_sum = books.back();

    while (a <= b) {
        if (left_sum <= right_sum) {
            left_sum += books[a];
            ++a;
        } else {
            right_sum += books[b];
            --b;
        }
    }
    std::uint64_t res = 0;
    if (b == books.size() - 2 && right_sum > left_sum) {
        res = std::max(left_sum, right_sum) * 2;
    } else {
        res = std::min(left_sum, right_sum) * 2 + abs(right_sum - left_sum);
    }
    return res;
}

int main() {
    size_t books_size;
    std::cin >> books_size;

    std::vector<std::uint64_t> books;
    books.resize(books_size);

    for (size_t i = 0; i < books_size; ++i) {
        std::cin >> books[i];
    }

    std::cout << sol(books) << std::endl;
    return 0;
}

// 4 6 7

// ls rs : ls < rs