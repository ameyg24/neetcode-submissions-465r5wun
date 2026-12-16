#include <algorithm>
#include <vector>
#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::vector<std::pair<int, int>> values;
        for (auto i = 0; i < nums.size(); i++) {
            values.push_back({nums[i], i});
        }
        std::sort(values.begin(), values.end());
        int l{0}; 
        int r{static_cast<int>(nums.size())-1};
        while (r > l) {
            if ((values[l].first + values[r].first) < target) {
                l++;
            } else if ((values[l].first + values[r].first) > target) {
                r--;
            } else {
                auto i = values[l].second;
                auto j = values[r].second;
                if (i > j) {
                    std::swap(i, j);
                }
                return {i, j};
            }
        }
        return {0,0};
    }
};
