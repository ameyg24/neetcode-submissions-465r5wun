#include <string>
#include <unordered_map>
using namespace std;
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";
        std::unordered_map<char, int> seen1;
        for (char c: t) {
            seen1[c] += 1;
        }
        std::unordered_map<char, int> seen2;
        int l = 0;
        int r = 0;
        int bestStart = 0;
        int bestLen = -1;
        int tmp = 0;
        while (r < s.size()) {
            if (seen1.count(s[r])) {
                if (seen2[s[r]] < seen1[s[r]]) {
                    tmp++;
                }
                seen2[s[r]]++;
            }
            while (l <= r && tmp == t.size()) {
                // char tmp = s[l];
                // while (seen2[tmp] > seen1[tmp]) {
                //     l++;
                // }
                if (bestLen == -1 || r - l + 1 < bestLen) {
                    bestStart = l;
                    bestLen = r - l + 1;
                }
                char c = s[l];
                if (seen1.count(c)) {
                    seen2[c]--;
                    if (seen2[c] < seen1[c]) {
                        tmp--;
                    }
                }
                l++;
                // seen2[s[l]]--;
                // if (seen2[s[l]] < seen1[s[l]]) {
                //     tmp--;
                // }
                // if (seen2[s[l]] == 0) {
                //     seen2.erase(s[l]);
                // }
                // l++;
                // while (l < r && !seen1.contains(s[l])) {
                //     l++;
                // }
            }
            r++;
        }
        return bestLen == -1 ? "" : s.substr(bestStart, bestLen);
    }
};
