class Solution {
public:
    // Method-1 TC-O(N^3)
    bool isValid(int row,int col,vector<vector<char>>& board){
        char ele = board[row][col];
        // row
        for(int j=0;j<9;j++){
            if(j != col && board[row][j] == ele)
                return false;
        }
        // col
        for(int i=0;i<9;i++){
            if(i != row && board[i][col] == ele)
                return false;
        }
        // box
        int r = row/3*3;
        int c = col/3*3;
        for(int i=r;i<r+3;i++){
            for(int j=c;j<c+3;j++){
                if(i == row && j == col) 
                    continue;
                if(board[i][j] == ele)
                    return false;
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] != '.'){
                    bool valid = isValid(i,j,board);
                    if(!valid) 
                        return false;
                }
            }
        }
        return true;
    }

    // Method-2  TC-O(N^2)
    // bool isValidSudoku(vector<vector<char>>& board) {

    //     vector<vector<bool>> row(9, vector<bool>(9, false));
    //     vector<vector<bool>> col(9, vector<bool>(9, false));
    //     vector<vector<bool>> box(9, vector<bool>(9, false));

    //     for(int i = 0; i < 9; i++) {
    //         for(int j = 0; j < 9; j++) {

    //             if(board[i][j] == '.')
    //                 continue;

    //             int num = board[i][j] - '1';

    //             // Find box number
    //             int boxIndex = (i / 3) * 3 + (j / 3);

    //             // Check duplicate
    //             if(row[i][num] || col[j][num] || box[boxIndex][num])
    //                 return false;

    //             // Mark visited
    //             row[i][num] = true;
    //             col[j][num] = true;
    //             box[boxIndex][num] = true;
    //         }
    //     }

    //     return true;
    // }
};
