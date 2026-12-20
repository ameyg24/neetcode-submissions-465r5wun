#include <algorithm>
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        std::vector<std::pair<double, int>> time_taken(position.size());

        for (int i = 0; i < position.size(); i++) {
            time_taken[i] = {(static_cast<double>(target-position[i])/speed[i]), position[i]};
        }
        int count = 0;
        std::sort(time_taken.begin(), time_taken.end());
        std::stack<std::pair<double, int>> time_stack;
        for (int i = 0; i < time_taken.size(); i++) {
            auto [time, position] = time_taken[i];
            while (time_stack.size() && (time_stack.top().second <= position) && (time_stack.top().first <= time)) {
                time_stack.pop();
            }
            time_stack.push({time, position});
        }
        return time_stack.size();
    }
};

// [(1,10), (1, 8), (12, 0), (7, 5), (3, 3)]
// [(1,8), (1,10), (3,3), (7,5), (12,0)]