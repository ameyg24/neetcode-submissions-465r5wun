#include <unordered_set>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> seen(nums.begin(), nums.end());
        int max {0};
        for (auto num : nums) {
            seen.insert(num);
            if (seen.contains(num + 1)) continue;
            int count{0};
            while (seen.contains(num)) {
                num--;
                count++;
            }
            max = std::max(max, count);
        }
        return max;
    }
};
