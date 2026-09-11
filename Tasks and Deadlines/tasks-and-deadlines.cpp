#include <bits/stdc++.h>

int64_t sol(std::vector<std::pair<std::uint64_t, std::uint64_t>> tasks) {
    int64_t reward = 0, time = 0;
    std::sort(tasks.begin(), tasks.end(), [](const auto& a, const auto& b) {
        return a.first < b.first;
    });
    for(auto task : tasks) {
        time += task.first;
        reward += task.second - time;
    }
    return reward;
}

int main() {
    size_t tasks_size;
    std::cin >> tasks_size;

    std::vector<std::pair<std::uint64_t, std::uint64_t>> tasks;

    for (int i = 0; i < tasks_size; ++i) {
        uint64_t task, deadline;
        std::cin >> task >> deadline;
        tasks.push_back({task, deadline});
    }
    std::cout << sol(tasks) << std::endl;
    return 0;
}