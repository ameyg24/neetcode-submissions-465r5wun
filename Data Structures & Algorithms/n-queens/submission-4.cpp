#include <unordered_set>
#include <cmath>
class Solution {
private:
    std::vector<std::vector<std::string>> res;
    std::vector<std::pair<int,int>> directions{{0,1}, {0,-1}, {1,0}, {-1,0}};

    std::string string_generator(int size, int loc) {
        std::string tmp = "";
        for (int i = 0; i < size; i++) {
            if (i == loc) {
                tmp += "Q";
            } else {
                tmp += ".";
            }
        }
        return tmp;
    }
    void helper(int r, std::vector<std::string>& curr, std::unordered_set<int>& seen_pos, std::unordered_set<int>& seen_neg, std::unordered_set<int>& seen_col, int n) {
        if (r == n) {
            res.push_back(curr);
            return;
        }
        for (int c = 0; c < n; c++) {
            int pos = r + c;
            int neg = c - r;
            if (!seen_pos.contains(pos) && !seen_col.contains(c) && !seen_neg.contains(neg)) {
                seen_pos.insert(pos);
                seen_neg.insert(neg);
                seen_col.insert(c);
                std::string tmp = string_generator(n, c);
                curr.push_back(tmp);
                helper(r + 1, curr, seen_pos, seen_neg, seen_col, n);
                curr.pop_back();
                seen_pos.erase(pos);
                seen_col.erase(c);
                seen_neg.erase(neg);
            }
        }
        return;
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        std::unordered_set<int> seen_pos;
        std::unordered_set<int> seen_col;
        std::unordered_set<int> seen_neg;
        std::vector<std::string> curr;
        helper(0, curr, seen_pos, seen_neg, seen_col, n);
        return res;
    }
};
