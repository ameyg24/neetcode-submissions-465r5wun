// #include <queue>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool isValid(string s) {
        std::unordered_map<char, char> map;
        map[')'] = '(';
        map[']'] = '[';
        map['}'] = '{';
        std::vector<char> check;
        for (char c : s) {
            if (map.contains(c)) {
                if (!check.size() or check.back() != map[c]) {
                    return false;
                } 
                check.pop_back();
            }
            else {
                check.push_back(c);
            }
        }
        return check.size() ? false : true;
    }
};
