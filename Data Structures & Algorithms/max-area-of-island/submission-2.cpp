class Solution {
private:
    std::set<std::pair<int, int>> seen;
    std::vector<std::pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    int ROWS_;
    int COLS_;
    int helper(int r, int c, vector<vector<int>>& grid) {
        seen.insert({r,c});
        int tmp = 0;
        for (auto [dr, dc]: directions) {
            int nr = dr + r;
            int nc = dc + c;
            if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && !seen.contains({nr,nc}) && grid[nr][nc] == 1) {
                tmp += helper(nr, nc, grid);
            }
        }
        return 1 + tmp;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        ROWS_ = grid.size();
        COLS_ = grid[0].size();
        int count = 0;
        for (int r = 0; r < ROWS_; r++) {
            for (int c = 0; c < COLS_; c++) {
                if (grid[r][c] == 1 && !seen.contains({r,c})) {
                    int tmp = helper(r,c,grid);
                    if (tmp > count) count = tmp;
                }
            }
        }
        return count;
    }
};
