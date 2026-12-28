#include <algorithm>
class Solution {
private:
    std::vector<std::vector<int>> res;
    void backtrack(int idx, int sum, std::vector<int>& cur, std::vector<int> nums, int target) {
        if (sum >= target || idx >= nums.size()) {
            if (sum == target) res.push_back(cur);
            return;
        }
        // if (sum >= target || idx > nums.size()) {
        //     if (sum == target) {
        //         res.push_back(cur);
        //     }
        //     return;
        // }
        cur.push_back(nums[idx]);
        backtrack(idx + 1, sum + nums[idx], cur, nums, target);
        cur.pop_back();
        while (idx < nums.size() - 1 && nums[idx] == nums[idx + 1]) {
            idx += 1;
        }
        backtrack(idx + 1, sum, cur, nums, target);
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        std::sort(nums.begin(), nums.end());
        std::vector<int> cur;
        backtrack(0,0,cur,nums, target);
        return res;
    }
};
