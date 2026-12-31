#include <deque>
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        std::deque<std::pair<int, pair<int,int>>> dq;
        int ROWS_ = grid.size();
        int COLS_ = grid[0].size();
        int count = 0;
        for (int r = 0; r < ROWS_; ++r) {
            for (int c = 0; c < COLS_; ++c) {
                if (grid[r][c] == 1) {
                    ++count;
                } 
                if (grid[r][c] == 2) {
                    dq.push_back({0,{r,c}});
                }
            }
        }
        std::vector<pair<int,int>> directions{{0,1}, {0,-1}, {1,0}, {-1,0}};
        int total_time = 0;
        while (dq.size()) {
            auto [time, pos] = dq.front();
            auto [r,c] = pos;
            dq.pop_front();
            for (auto [dr, dc]: directions) {
                int nr = dr + r;
                int nc = dc + c;
                if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && grid[nr][nc] == 1) {
                    dq.push_back({time + 1, {nr, nc}});
                    grid[nr][nc] = 2;
                    if ((time + 1) > total_time) total_time = time + 1;
                    --count;
                }
            }
        }
        return count == 0 ? total_time : -1;
    }
};
