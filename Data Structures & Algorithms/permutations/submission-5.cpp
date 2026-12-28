class Solution {
private:
    std::vector<std::vector<int>> res;
    void recursion(int idx, std::vector<std::vector<int>> cur, vector<int> nums) {
        if (idx == nums.size()) {
            res = cur;
            return;
        }
        std::vector<std::vector<int>> now;
        for (int j = 0; j < cur.size(); j++) {
            for (int i = 0; i < idx + 1; i++) {
                std::vector<int> tmp = cur[j];
                tmp.insert(tmp.begin() + i, nums[idx]);
                now.push_back(tmp);
            }
        }
        cur = now;
        recursion(idx + 1, cur, nums);
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        recursion(0, {{}}, nums);
        return res;
    }
};
