#include <set>
class Solution {
private:
    int ROWS_;
    int COLS_;
    bool res = false;
    std::vector<std::pair<int, int>> directions{{0,1}, {0,-1}, {1,0}, {-1,0}};
    void helper(int idx, int r, int c, std::set<std::pair<int, int>>& seen, string word, vector<vector<char>> board) {
        if (idx == word.size() - 1) {
            res = true;
            return;
        }
        if (word[idx] == board[r][c]) {
            for (auto [dr, dc]: directions) {
                int nr = r + dr;
                int nc = c + dc;
                if (nr < ROWS_ && nc < COLS_ && nr >= 0 && nc >= 0 && !seen.contains({nr, nc}) && board[nr][nc] == static_cast<char>(word[idx + 1])) {
                    seen.insert({nr, nc});
                    helper(idx + 1, nr, nc, seen, word, board);
                    seen.erase({nr, nc});
                }
            }
        }
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        ROWS_ = board.size();
        COLS_ = board[0].size();
        for (int r = 0; r < ROWS_; r++) {
            for (int c = 0; c < COLS_; c++) {
                if (board[r][c] == word[0]) {
                    std::set<std::pair<int, int>> seen;
                    seen.insert({r, c});
                    helper(0,r,c,seen,word, board);
                }
            }
        }
        return res;
    }
};
