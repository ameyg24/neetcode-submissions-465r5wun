#include <set>
class Solution {
private:
    std::set<std::pair<int, int>> seen;
    std::vector<std::pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    int ROWS_;
    int COLS_;
    void helper(int r, int c, vector<vector<char>>& grid) {
        if (seen.contains({r,c})) return;
        seen.insert({r,c});
        for (auto [dr, dc]: directions) {
            int nr = dr + r;
            int nc = dc + c;
            if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && !seen.contains({nr,nc}) && grid[nr][nc] == '1') {
                helper(nr, nc, grid);
            }
        }
        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        ROWS_ = grid.size();
        COLS_ = grid[0].size();
        int count = 0;
        for (int r = 0; r < ROWS_; r++) {
            for (int c = 0; c < COLS_; c++) {
                if (grid[r][c] == '1' && !seen.contains({r,c})) {
                    helper(r,c,grid);
                    count++;
                }
            }
        }
        return count;
    }
};
