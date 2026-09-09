#include <bits/stdc++.h>

struct Tower {
    int name;
    std::stack<std::uint64_t> peg;
};

std::vector<std::pair<int, int>> res;

void sol(Tower &source, Tower &temp, Tower &target, int n) {
    if(n == 1) {
        res.push_back({source.name, target.name});
        target.peg.push(source.peg.top());
        source.peg.pop();
        return;
    }
    sol(source, target, temp, n - 1);
    
    res.push_back({source.name, target.name});
    target.peg.push(source.peg.top());
    source.peg.pop();

    sol(temp, source, target, n - 1);
}

int main() {
    size_t tower_size;
    std::cin >> tower_size;

    Tower a{1, {}}, b{2, {}}, c{3, {}};

    for (int i = 0; i < tower_size; ++i) {
        a.peg.push(tower_size - i);
    }

    sol(a, b, c, tower_size);
    std::cout << res.size() << std::endl;
    for(auto it : res) {
        std::cout << it.first << " " << it.second << std::endl;
    }
    return 0;
}