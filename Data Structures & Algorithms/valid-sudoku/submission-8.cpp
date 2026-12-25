class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9] = {0};
        int cols[9] = {0};
        int box[9] = {0};

        for (auto r{0uz}; r < 9; ++r) {
            for (auto c{0uz}; c < 9; ++c) {
                if (board[r][c] == '.') continue;

                int n = board[r][c] - '1';
                const int b = (r / 3) * 3 + c / 3;

                if ((rows[r] & (1 << n)) || (cols[c] & (1 << n)) || (box[b] & (1 << n))) return false;

                rows[r] |= (1 << n);
                cols[c] |= (1 << n);
                box[b] |= (1 << n);
            }
        }
        
        return true;
    }
};
