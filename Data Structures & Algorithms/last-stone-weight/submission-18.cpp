#include <queue>
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> max_heap;
        for (auto stone: stones) {
            max_heap.push(stone);
        }
        while (max_heap.size() > 1) {
            auto first = max_heap.top();
            max_heap.pop();
            auto second = max_heap.top();
            max_heap.pop();
            auto res = first - second;
            if (res) max_heap.push(res);
        }
        return !max_heap.empty() ? max_heap.top() : 0;
    }
};
