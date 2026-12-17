#include <algorithm>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size() - 1;
        int res = 0;
        while (l < r) {
            if (heights[l] < heights[r]) {
                res = std::max(res, (r - l) * heights[l]);
                l++;
            } else if (heights[r] < heights[l]) {
                res = std::max(res, (r-l) * heights[r]);
                r--;
            } else {
                res = std::max(res, (r-l) * heights[r]);
                l++;
            }
        }
        return res;
    }
};
