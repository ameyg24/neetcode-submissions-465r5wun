class Solution {
private:
    std::vector<std::string> res;
    void helper(int left, int right, int n, std::string cur) {
        if (left == n) {
            while (right < n) {
                cur += ")";
                right += 1;
            }
            res.push_back(cur);
            return;
        }
        if (left == right) {
            helper(left + 1, right, n, cur + "(");
        }
        if (left > right) {
            helper(left + 1, right, n, cur + "(");
            helper(left, right + 1, n, cur + ")");
        }
    }
public:
    vector<string> generateParenthesis(int n) {
        helper(0,0,n,"");
        return res;
    }
};
