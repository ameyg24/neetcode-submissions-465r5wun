#include <deque>
#include <set>
class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        deque<pair<int,int>> pacific;
        deque<pair<int,int>> atlantic;
        int ROWS_ = heights.size();
        int COLS_ = heights[0].size();
        set<pair<int,int>> p;
        set<pair<int,int>> a;
        for (int r = 0; r < ROWS_; ++r) {
            for (int c = 0; c < COLS_; ++c) {
                if (r == 0 || c == 0) {
                    pacific.push_back({r,c});
                    p.insert({r,c});
                }
                if (r == ROWS_ - 1 || c == COLS_ - 1) {
                    atlantic.push_back({r,c});
                    a.insert({r,c});
                }
            }
        }
        vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        while (!pacific.empty()) {
            auto [r,c] = pacific.front();
            pacific.pop_front();
            for (auto [dr,dc] : directions) {
                int nr = dr + r;
                int nc = dc + c;
                if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && heights[r][c] <= heights[nr][nc] && !p.contains({nr,nc})) {
                    pacific.push_back({nr,nc});
                    p.insert({nr,nc});
                }
            }
        }
        while (!atlantic.empty()) {
            auto [r,c] = atlantic.front();
            atlantic.pop_front();
            for (auto [dr,dc] : directions) {
                int nr = dr + r;
                int nc = dc + c;
                if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && heights[r][c] <= heights[nr][nc] && !a.contains({nr,nc})) {
                    atlantic.push_back({nr,nc});
                    a.insert({nr,nc});
                }
            }
        }
        vector<vector<int>> res;
        for (auto [r,c] : p) {
            if (a.contains({r,c})) res.push_back({r,c});
        }
        return res;
    }
};
