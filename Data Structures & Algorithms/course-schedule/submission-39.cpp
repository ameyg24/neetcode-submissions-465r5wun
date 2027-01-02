#include <unordered_map>
#include <deque>
#include <unordered_set>
class Solution {
private:
    std::unordered_map<int, vector<int>> mapping;
    std::unordered_set<int> seen2;
    bool dfs(int crs, std::unordered_set<int>& seen) {
        if (seen2.contains(crs)) return true;
        if (seen.contains(crs)) return false;
        seen.insert(crs);
        for (auto c: mapping[crs]) {
            if (!dfs(c, seen)) return false;
        }
        seen.erase(crs);
        seen2.insert(crs);
        return true;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegree(numCourses);
        // std::unordered_map<int, vector<int>> mapping;
        for (auto courses: prerequisites) {
            auto crs = courses[0];
            auto pre = courses[1];
            mapping[pre].push_back(crs);
            indegree[crs]++;
        }
        std::unordered_set<int> seen;
        for (int i = 0; i < numCourses; ++i) {
            if (indegree[i] == 0) {
                if (!dfs(i, seen)) return false;
            };
        }
        // std::unordered_set<int> seen;
        // while (!dq.empty()) {
        //     auto curr = dq.front();
        //     if (seen.contains(curr)) return false;
        //     seen.insert(curr);
        //     dq.pop_front();
        //     for (auto crs: mapping[curr]) {
        //         indegree[crs]--;
        //         if (indegree[crs] == 0) {
        //             dq.push_back(crs);
        //         }
        //     }
        // }
        return seen2.size() == numCourses;
    }
};
