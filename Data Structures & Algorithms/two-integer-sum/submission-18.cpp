#include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, std::vector<int>> map;
        for (auto i = 0; i < nums.size(); i++) {
            auto diff{target - nums[i]};
            if (map.find(diff) != map.end()) {
                auto one = i;
                auto two = map[diff][0];
                if (one > two) std::swap(one, two);
                return {one, two};
            }
            map[nums[i]].push_back(i);
        }
        return {};
    }
};
