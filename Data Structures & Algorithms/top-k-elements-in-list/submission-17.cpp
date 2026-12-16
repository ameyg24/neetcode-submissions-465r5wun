#include <queue>
#include <vector>
#include <functional>
#include <unordered_map>

using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::priority_queue<pair<int, int>> heap;
        std::unordered_map<int, int> counts;
        for (int num: nums) {
            counts[num]++;
        }
        for (auto it = counts.begin(); it != counts.end(); it++) {
            heap.push({it->second, it->first});
        }
        std::vector<int> res;
        while (k > 0) {
            auto tmp = heap.top();
            res.push_back(tmp.second);
            heap.pop();
            k--;
        }
        return res;
    }
};
