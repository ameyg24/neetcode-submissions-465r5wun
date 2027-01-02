#include <unordered_map>
#include <unordered_set>
#include <deque>
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.empty()) return true;
        std::unordered_map<int, vector<int>> mapping;
        for (auto e : edges) {
            auto n1 = e[0];
            auto n2 = e[1];
            mapping[n1].push_back(n2);
            mapping[n2].push_back(n1);
        }
        auto node = edges[0][0];
        std::unordered_set<int> seen;
        std::deque<int> dq;
        dq.push_back(node);
        while (!dq.empty()) {
            auto nd = dq.front();
            dq.pop_front();
            if (seen.contains(nd)) return false;
            seen.insert(nd);
            for (auto edge : mapping[nd]) {
                if (!seen.contains(edge)) {
                    dq.push_back(edge);
                }
            }
        }
        return seen.size() == n;
    }
};
