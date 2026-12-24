class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> row(9, vector<int>(9));
        vector<vector<int>> col(9, vector<int>(9));
        vector<vector<int>> box(9, vector<int>(9));

        for (int r = 0; r < 9; ++r) {
            for (int c = 0; c < 9; ++c) {
                if (board[r][c] == '.') continue;

                const int n = board[r][c] - '1';
                const int b = (r / 3) * 3 + c / 3;

                if (row[r][n] || col[c][n] || box[b][n]) return false;

                ++row[r][n];
                ++col[c][n];
                ++box[b][n];
            }
        }
        return true;
    }
};
