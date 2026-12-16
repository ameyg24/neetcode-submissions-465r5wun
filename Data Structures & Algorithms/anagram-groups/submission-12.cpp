#include <unordered_map>
#include <algorithm>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> maps;
        for (auto it = strs.begin(); it != strs.end(); it++) {
            auto tmp = *it;
            std::sort((tmp).begin(), (tmp).end());
            maps[tmp].push_back(*it);
        }
        std::vector<std::vector<std::string>> res;
        for (auto it = maps.begin(); it != maps.end(); it++) {
            res.push_back(it->second);
        }
        return res;
    }
};
