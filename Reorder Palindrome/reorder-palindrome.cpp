#include <bits/stdc++.h>

std::string sol(std::string_view str) {
    std::unordered_map<char, size_t> tab;
    for (auto ch : str) {
        if (tab.find(ch) == tab.end())
            tab.insert({ch, 1});
        else
            ++tab[ch];
    }

    size_t odd_cnt = 0;
    char odd_ch;
    for (auto p : tab) {
        if (p.second % 2 == 1) {
            ++odd_cnt;
            odd_ch = p.first;
        }
    }
    if (str.size() % 2 == 1 && odd_cnt != 1)
        return "";
    if (str.size() % 2 == 0 && odd_cnt != 0)
        return "";

    std::string res(str.size(), ' ');

    size_t i = 0, m = res.size() / 2;

    for (auto p : tab) {
        while (p.second > 1) {
            res[i] = res[res.size() - i - 1] = p.first;
            p.second -= 2;
            ++i;
        }
    }
    if (str.size() % 2 == 1) {
        res[m] = odd_ch;
    }
    return res;
}

int main() {
    std::string str;
    std::cin >> str;

    auto res = sol(str);
    if (res.empty())
        std::cout << "NO SOLUTION" << std::endl;
    else
        std::cout << res << std::endl;

    return 0;
}