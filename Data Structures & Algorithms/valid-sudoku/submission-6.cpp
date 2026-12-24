#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<int, 9> row = {};
        array<int, 9> column = {};
        array<int, 9> boxes = {};

        for (auto r{0uz}; r < 9; ++r) {
            for (auto c{0uz}; c < 9; ++c) {
                if (board[r][c] == '.') continue;

                const int num = board[r][c] - '1';
                const int box = (r / 3) * 3 + c / 3;

                if (row[r] & (1 << num) || column[c] & (1 << num) || boxes[box] & (1 << num)) return false;

                row[r] |= (1 << num);
                column[c] |= (1 << num);
                boxes[box] |= (1 << num);
            }
        }
        return true;
    }
};
