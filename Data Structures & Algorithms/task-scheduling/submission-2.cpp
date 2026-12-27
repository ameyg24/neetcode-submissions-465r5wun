#include <queue>
#include <unordered_map>
#include <algorithm>
#include <iostream>
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        std::priority_queue<std::pair<int, char>> max_heap;
        std::unordered_map<char, int> task_map;
        for (auto t: tasks) {
            if (task_map.contains(t)) {
                task_map[t] += (n+1);
            } else {
                task_map[t] = 1;
            }
            max_heap.push({-task_map[t], t});
        }
        int cur = 0;
        while (max_heap.size()) {
            auto [time, task] = max_heap.top();
            // std::cout << time << " " << task << " \n";
            max_heap.pop();
            cur = std::max(cur + 1, -time);
        }
        return cur;
    }
};

// {(1, X), (4, X), (1, Y), (4, Y)}
