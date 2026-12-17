#include <unordered_set>
#include <iostream>
using namespace std;
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        std::vector<std::unordered_set<char>> cols(9);
        std::vector<std::unordered_set<char>> rows(9);
        std::vector<std::vector<std::unordered_set<char>>> boxes(3, std::vector<std::unordered_set<char>>(3));
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                auto el{board[i][j]};
                if (el == '.') continue;
                if (rows[i].contains(el) || cols[j].contains(el) || boxes[i/3][j/3].contains(el)) {
                    std::cout << el << i << j;
                    return false;
                }
                rows[i].insert(el);
                cols[j].insert(el); 
                boxes[i/3][j/3].insert(el);
            }
        }
        return true;
    }
};
