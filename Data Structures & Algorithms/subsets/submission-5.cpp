class Solution {
private:
    std::vector<std::vector<int>> res;
    void backtrack(int idx, std::vector<int>& curr, int length, vector<int> nums) {
        if (idx == length) {
            res.push_back(curr);
            return;
        }
        backtrack(idx + 1, curr, length, nums);
        curr.push_back(nums[idx]);
        backtrack(idx + 1, curr, length, nums);
        curr.pop_back();
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        std::vector<int> tmp;
        backtrack(0, tmp, nums.size(), nums);
        return res;
    }
};
