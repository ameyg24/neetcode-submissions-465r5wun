#include <unordered_map>
#include <string>
class Solution {
private:
    std::unordered_map<int, std::vector<std::string>> mapping;
    std::vector<std::string> res;
    void helper(int idx, std::string curr, std::string& digits) {
        if (idx == digits.size()) {
            if (curr.size()) res.push_back(curr);
            return;
        }
        int digit = std::stoi(digits.substr(idx, 1));
        for (auto character: mapping[digit]) {
            helper(idx + 1, curr + character, digits);
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        mapping[2] = {"a","b", "c"};
        mapping[3] = {"d", "e", "f"};
        mapping[4] = {"g", "h", "i"};
        mapping[5] = {"j", "k", "l"};
        mapping[6] = {"m", "n", "o"};
        mapping[7] = {"p", "q", "r", "s"};
        mapping[8] = {"t", "u", "v"};
        mapping[9] = {"w", "x", "y", "z"};
        helper(0, "", digits);
        return res;
    }
};
