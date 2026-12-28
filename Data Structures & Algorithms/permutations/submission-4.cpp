class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        if (nums.empty()) return {};
        std::vector<std::vector<int>> tmp;
        tmp.push_back({nums[0]});
        for (int i = 1; i < nums.size(); i++) {
            std::vector<std::vector<int>> tmp2;
            for (int j = 0; j < i + 1; j++) {
                for (int k = 0; k < tmp.size(); k++) {
                    std::vector<int> cur = tmp[k];
                    cur.insert(cur.begin() + j, nums[i]);
                    tmp2.push_back(cur);
                }
                // cur = tmp2;
            }
            tmp = tmp2;
        }
        return tmp;
    }
};
