#include <unordered_map>
#include <deque>
#include <unordered_set>
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses);
        std::unordered_map<int, vector<int>> mapping;
        for (auto courses: prerequisites) {
            auto crs = courses[0];
            auto pre = courses[1];
            mapping[pre].push_back(crs);
            indegree[crs]++;
        }
        std::deque<int> dq;
        for (int i = 0; i < numCourses; ++i) {
            if (indegree[i] == 0) dq.push_back(i);
        }
        std::unordered_set<int> seen;
        while (!dq.empty()) {
            auto curr = dq.front();
            if (seen.contains(curr)) return false;
            seen.insert(curr);
            dq.pop_front();
            for (auto crs: mapping[curr]) {
                indegree[crs]--;
                if (indegree[crs] == 0) {
                    dq.push_back(crs);
                }
            }
        }
        return seen.size() == numCourses;
    }
};
