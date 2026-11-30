class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int n = 9;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){

                if(board[i][j] == '.') continue;

                char num = board[i][j];

                // Row check
                for(int k = j + 1; k < n; k++){
                    if(num == board[i][k])
                        return false;
                }

                // Column check
                for(int l = i + 1; l < n; l++){
                    if(num == board[l][j])
                        return false;
                }

                // 3x3 sub-box check
                int rowStart = (i / 3) * 3;
                int colStart = (j / 3) * 3;

                for(int r = rowStart; r < rowStart + 3; r++){
                    for(int c = colStart; c < colStart + 3; c++){

                        if(r == i && c == j) continue;

                        if(num == board[r][c])
                            return false;
                    }
                }
            }
        }

        return true;
    }
};