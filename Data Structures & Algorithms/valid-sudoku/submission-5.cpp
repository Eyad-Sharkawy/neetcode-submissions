#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        array<array<int, 9>, 9> row = {0};
        array<array<int, 9>, 9> column = {0};
        array<array<int, 9>, 9> boxes = {0};

        for (auto r{0uz}; r < 9; ++r) {
            for (auto c{0uz}; c < 9; ++c) {
                if (board[r][c] == '.') continue;

                const int num = board[r][c] - '1';
                const int box = (r / 3) * 3 + c / 3;

                if (row[r][num] || column[c][num] || boxes[box][num]) return false;

                ++row[r][num];
                ++column[c][num];
                ++boxes[box][num];
            }
        }
        return true;
    }
};
