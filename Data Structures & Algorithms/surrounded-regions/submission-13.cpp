class Solution {
private:
    int ROWS_;
    int COLS_;
    vector<pair<int,int>> directions = {{0,1}, {0,-1}, {1,0}, {-1,0}};
    void helper(int r, int c, vector<vector<char>>& board, char target) {
        board[r][c] = target;
        for (auto [dr, dc]: directions) {
            int nr = dr + r;
            int nc = dc + c;
            if (nr >= 0 && nr < ROWS_ && nc >= 0 && nc < COLS_ && board[nr][nc] == 'O') {
                helper(nr, nc, board, target);
            }
        }
        return;
    }
public:
    void solve(vector<vector<char>>& board) {
        ROWS_ = board.size();
        COLS_ = board[0].size();
        for (int r = 0; r < ROWS_; ++r) {
            for (int c = 0; c < COLS_; ++c) {
                if ((r == 0 || r == ROWS_ -1 || c == 0 || c == COLS_ - 1) && (board[r][c] == 'O')) {
                    helper(r, c, board, 'T');
                }
            }
        }
        for (int r = 0; r < ROWS_; ++r) {
            for (int c = 0; c < COLS_; ++c) {
                if (board[r][c] == 'O') {
                    helper(r, c, board, 'X');
                }
            }
        }
        for (int r = 0; r < ROWS_; ++r) {
            for (int c = 0; c < COLS_; ++c) {
                if (board[r][c] == 'T') {
                    board[r][c] = 'O';
                }
            }
        }
    }
};


// board=[["O","X","X","O","X"],
        // ["X","O","O","X","O"],
        // ["X","O","X","O","X"],
        // ["O","X","O","O","O"],
        // ["X","X","O","X","O"]]


// [["O","X","X","O","X"],
// ["X","X","X","X","O"],
// ["X","X","X","X","X"],
// ["O","X","X","X","O"],
// ["X","X","O","X","O"]]
