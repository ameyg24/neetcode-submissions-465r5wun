#include <unordered_set>
#include <algorithm>
using namespace std;
class Solution {
public:
    int characterReplacement(string s, int k) {
        std::unordered_set seen(s.begin(), s.end());
        int maxval = 0;
        for (char c: seen) {
            int l = 0;
            int tmp = k;
            int r = 0;
            while (r < s.size()) {
                if (s[r] != c) {
                    tmp--;
                }
                while (l < r && tmp < 0) {
                    if (s[l] != c) {
                        tmp++;
                    }
                    l += 1;
                }
                maxval = std::max(maxval, r - l + 1);
                r++;
            }
        }
        return maxval;
    }
};
