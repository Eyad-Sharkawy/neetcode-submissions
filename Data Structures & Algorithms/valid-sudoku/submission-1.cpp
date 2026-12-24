class Solution {
public:
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
        std::unordered_set<char> setBox1;
        std::unordered_set<char> setBox2;
        std::unordered_set<char> setBox3;


        for (size_t i = 0; i < board.size(); ++i) {
            std::unordered_set<char> setX;
            std::unordered_set<char> setY;
            
            if (i % 3 == 0) {
                setBox1.clear();
                setBox2.clear();
                setBox3.clear();
            }

            for (size_t j = 0; j < board.size(); ++j) {


                if (board[i][j] != '.' && !setX.insert(board[i][j]).second) return false;
                if (board[j][i] != '.' && !setY.insert(board[j][i]).second) return false;

                if (j < 3) {
                    if (board[i][j] != '.' && !setBox1.insert(board[i][j]).second) return false;
                }
                else if (j < 6) {
                    if (board[i][j] != '.' && !setBox2.insert(board[i][j]).second) return false;
                }
                else {
                    if (board[i][j] != '.' && !setBox3.insert(board[i][j]).second) return false;
                }
            }

        }

        return true;
    }
};
