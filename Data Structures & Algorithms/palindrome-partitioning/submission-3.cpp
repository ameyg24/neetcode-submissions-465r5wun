class Solution {
private:
    vector<vector<string>> res;
    bool is_palindrome(std::string word) {
        int l = 0;
        int r= word.size()-1;
        while (l < r) {
            if (word[l] == word[r]) {
                r -=1;
                l += 1;
            } else return false;
        }
        return true;
    }
    void helper(int left, int size, int len, std::vector<string>& curr, std::string s) {
        if ((left + size) > s.size()) {
            if (len == s.size()) res.push_back(curr);
            return;
        }

        if (is_palindrome(s.substr(left, size))) {
            curr.push_back(s.substr(left, size));
            helper(left + size, 1, len + size, curr, s);
            curr.pop_back();
        }
        helper(left, size + 1, len, curr, s);
    }
public:
    vector<vector<string>> partition(string s) {
        std::vector<string> curr;
        helper(0,1,0,curr, s);
        return res;
    }
};
