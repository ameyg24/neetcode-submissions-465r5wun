#include <queue>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_heap;
        unordered_map<int, int> counts;
        for (auto num: nums) {
            counts[num]++;
        }
        for (const auto& [num, frequency]: counts) {
            min_heap.push({frequency, num});
            if (static_cast<int>(min_heap.size()) > k) {
                min_heap.pop();
            }
        }
        std::vector<int> res;
        while (min_heap.size()) {
            auto tmp = min_heap.top();
            res.push_back(tmp.second);
            min_heap.pop();
        }
        return res;
    }
};
