#include <unordered_set>
#include <algorithm>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) return 0;
        int l = 0;
        int r = 1;
        std::unordered_set<int> seen;
        seen.insert(s[l]);
        int maxlen = 1;
        while (r < s.size()) {
            maxlen = std::max(maxlen, r-l);
            if (seen.contains(s[r])) {
                while (s[l] != s[r]) {
                    seen.erase(s[l]);
                    l++;
                }
                l++;
                r++;
            } else {
                seen.insert(s[r]);
                r++;
            }
        }
        return std::max(maxlen, r-l);
    }
};
