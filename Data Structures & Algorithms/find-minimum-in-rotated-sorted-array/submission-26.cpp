#include <algorithm>
class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0;
        int r = nums.size() - 1;
        int minval = nums[(l+r)/2];
        int mid{};
        while (l < r) {
            mid = (l + r)/2;
            // minval = nums[mid];
            minval = std::min(minval, nums[mid]);
            if (nums[l] > nums[r]) {
                if (nums[mid] < nums[r]) {
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            } else {
                r = mid - 1;
            }
        }
        minval = std::min(minval, nums[l]);
        return minval;
    }
};
