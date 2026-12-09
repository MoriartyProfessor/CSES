#include <bits/stdc++.h>

size_t sol(std::string_view dna) {
    char last = dna[0];
    size_t max = 1, cnt = 1;
    for(size_t i = 1; i < dna.size(); ++i) {
        if(last == dna[i]) {
            ++cnt;
            if(cnt > max)
                max = cnt;
        }
        else {
            last = dna[i];
            cnt = 1;
        }
    }
    return max;
}

int main() {
    std::string dna;
    std::cin >> dna;

    std::cout << sol(dna) << std::endl;

    return 0;
}