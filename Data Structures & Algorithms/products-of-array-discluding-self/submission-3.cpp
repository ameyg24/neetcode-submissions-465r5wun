#include <iostream>
#include <print>
using namespace std;
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        size_t len{nums.size()};
        std::vector<int> pre(len, 1);
        std::vector<int> post(len, 1);
        // [48,24,6,1]
        // [1,1,2,8]
        for (int i = len - 2; i >= 0; i--) {
            pre[i] = nums[i + 1] * pre[i + 1];
        }
        for (size_t i = 1; i < len; i++) {
            post[i] = nums[i - 1] * post[i - 1];
        }
        std::vector<int> res;
        for (size_t i = 0; i < len; i++) {
            res.push_back(pre[i] * post[i]);
        }
        return res;
    }
};
