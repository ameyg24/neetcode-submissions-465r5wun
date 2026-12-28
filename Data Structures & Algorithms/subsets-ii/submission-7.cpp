#include <algorithm>
class Solution {
private:
    vector<vector<int>> res;
    void helper(int idx, std::vector<int>& cur, vector<int>& nums) {
        if (idx == nums.size()) {
            res.push_back(cur);
            return;
        }
        cur.push_back(nums[idx]);
        helper(idx + 1, cur, nums);
        while (idx < nums.size() - 1 && nums[idx] == nums[idx+1]) {
            idx += 1;
        }
        cur.pop_back();
        helper(idx + 1, cur, nums);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        std::vector<int> tmp;
        helper(0, tmp, nums);
        return res;
    }
};
