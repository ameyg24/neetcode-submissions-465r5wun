#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> counts;
        for (auto num: nums) {
            counts[num]++;
        }
        std::vector<std::vector<int>> reverse_count(nums.size() + 1);
        for (const auto& it: counts) {
            reverse_count[it.second].push_back(it.first);
        }
        std::vector<int> res;
        for (int i = nums.size(); i >= 0; i--) {
            for (auto num: reverse_count[i]) {
                res.push_back(num);
                k--;
            }
            if (k<=0) return res;
        }
        return res;
    }
};
