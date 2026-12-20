#include <stack>
#include <algorithm>
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        std::stack<std::pair<int, int>> height_stack; // idx, height
        int maxarea = 0;
        for (int i = 0; i < heights.size(); i++) {
            auto tmp = i;
            while (height_stack.size() && height_stack.top().second > heights[i]) {
                auto [idx, height] = height_stack.top();
                height_stack.pop();
                maxarea = std::max(maxarea, (i-idx) * height);
                tmp = idx;
            }
            height_stack.push({tmp, heights[i]});
        }
        while (height_stack.size()) {
            auto [idx, height] = height_stack.top();
            height_stack.pop();
            maxarea = std::max(maxarea, ((static_cast<int>(heights.size())-idx) * height));
        }
        return maxarea;
    }
};

// 2, 1, 5, 6, 2, 3
// [(0,1), (2,5), (3,6)]

