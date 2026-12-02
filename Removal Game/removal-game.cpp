#include <bits/stdc++.h>

auto get_prefix_sum(const std::vector<int64_t> &arr) {
    std::vector<std::int64_t> ps(arr.size());
    ps[0] = arr[0];
    for (size_t i = 1; i < arr.size(); ++i) {
        ps[i] = arr[i] + ps[i - 1];
    }
    return ps;
}

int64_t query_sum(const std::vector<std::int64_t> &ps, size_t a, size_t b) {
    if (a == 0) {
        return ps[b];
    }
    return ps[b] - ps[a - 1];
}

int main() {
    size_t arr_size;
    std::cin >> arr_size;

    std::vector<int64_t> arr(arr_size);
    std::vector<std::vector<int64_t>> sols(arr_size,
                                           std::vector<int64_t>(arr_size, -1));
    for (auto &i : arr) {
        std::cin >> i;
    }

    auto ps = get_prefix_sum(arr);

    for (size_t stride = 0; stride < arr_size; ++stride) {
        for (size_t i = 0; i < arr_size - stride; ++i) {
            if (stride == 0) {
                sols[stride][i] = arr[i];
            } else {
                auto res = arr[i] + query_sum(ps, i + 1, i + 1 + stride - 1) -
                           sols[stride - 1][i + 1];
                res = std::max(res, arr[i + stride] +
                                        query_sum(ps, i, i + stride - 1) -
                                        sols[stride - 1][i]);
                sols[stride][i] = res;
            }
        }
    }

    std::cout << sols[arr_size - 1][0] << std::endl;

    return 0;
}