#include <algorithm>
class Solution {
private:
    bool canFinish(vector<int>& piles, int h, int k) {
        long long count = 0;

        for (auto val: piles) {
            count += (1 +  (val-1)/k);
        }
        return count <= h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxval = *std::max_element(piles.begin(), piles.end());
        int l = 1;
        int r = maxval;
        int minval = r;
        while (l <= r) {
            int mid = (l+r)/2;
            if (canFinish(piles, h, mid)) {
                minval = std::min(minval, mid);
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        return minval;
    }
};
