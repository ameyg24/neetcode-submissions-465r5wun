#include <stack>
#include <vector>
using namespace std;
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        std::vector<int> res(temperatures.size(), 0);
        std::stack<std::pair<int, int>> temp_stack; // [temp, idx]
        for (int idx = 0; idx < temperatures.size(); idx++) {
            auto temp = temperatures[idx];
            while (temp_stack.size() && temp > temp_stack.top().first) {
                auto [t, t_idx] = temp_stack.top();
                temp_stack.pop();
                res[t_idx] = idx - t_idx;
            }
            temp_stack.push({temp, idx});
        }
        return res;
    }
};
