#include <deque>
class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        std::deque<vector<int>> dq;
        int ROWS_ = grid.size();
        int COLS_ = grid[0].size();
        for (int r = 0; r < ROWS_; r++) {
            for (int c= 0; c < COLS_; c++) {
                if (grid[r][c] == 0) dq.push_back({0,r,c});
            }
        }
        vector<pair<int,int>> directions{{0,1}, {0,-1}, {1,0}, {-1,0}};
        while (!dq.empty()) {
            auto tmp = dq.front();
            int dist = tmp[0];
            int r = tmp[1];
            int c = tmp[2];
            dq.pop_front();
            for (auto [dr,dc]: directions) {
                int nr = r + dr;
                int nc = c + dc;
                if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && grid[nr][nc] == 2147483647) {
                    grid[nr][nc] = dist + 1;
                    dq.push_back({dist + 1, nr, nc});
                }
            }
        }
    }
};
