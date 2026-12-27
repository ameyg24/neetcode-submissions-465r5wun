#include <cmath>
#include <queue>
#include <vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        std::priority_queue<std::pair<float, std::pair<int, int>>> max_heap;
        for (auto point : points) {
            int x = point[0];
            int y = point[1];
            max_heap.push({-(std::sqrt(std::pow(x, 2) + std::pow(y, 2))), {x, y}});
        }
        std::vector<std::vector<int>> res;
        for (int i = 0; i < k; i++) {
            auto [dist, par] = max_heap.top();
            max_heap.pop();
            std::vector<int> tmp{par.first, par.second};
            res.push_back(tmp);
        }
        return res;
    }
};
