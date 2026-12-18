#include <unordered_map>
#include <iostream>
using namespace std;
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s2.size() < s1.size()) return false;
        std::unordered_map<char, int> seen1;
        std::unordered_map<char, int> seen2;
        for (int i = 0; i < s1.size(); i++) {
            seen1[s1[i]]++;
            seen2[s2[i]]++;
        }
        // for (const auto& c:seen1) {
        //     std::cout << c.first << " ";
        // }
        // std::cout << "\n";
        // for (const auto& c:seen2) {
        //     std::cout << c.first << " ";
        // }
        if (seen1 == seen2) {
            return true;
        }
        for (int i = s1.size(); i < s2.size(); i++) {
            seen2[s2[i - s1.size()]]--;
            seen2[s2[i]]++;
            if (seen2[s2[i - s1.size()]] == 0){
                seen2.erase(s2[i - s1.size()]);
            }
            if (seen1 == seen2) {
                return true;
            }
        }
        return false;
    }
};
