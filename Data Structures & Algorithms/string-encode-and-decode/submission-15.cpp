
using namespace std;
class Solution {
public:

    string encode(vector<string>& strs) {
        string res{};
        for (auto str: strs) {
            int size = static_cast<int>(str.size());
            res += std::to_string(size) + "#" + str;
        }
        return res;
    }

    vector<string> decode(string s) {
        size_t i = 0;
        std::vector<std::string> res;
        while (i < s.length()) {
            string tmp = "";
            while (s[i] != '#') {
                tmp += s[i];
                i++;
            }
            i += 1;
            int len = std::stoi(tmp);
            tmp = s.substr(i, len);
            i += len;
            res.push_back(tmp);
        }
        return res;
    }
};
