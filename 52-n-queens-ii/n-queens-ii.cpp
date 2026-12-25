class Solution {
public:
    int count; 

    bool canPlace(int row,int col, vector<string>& board){
        // up left
        int i=row-1 , j=col-1;
        while(i>=0 and j>=0){
            if(board[i][j] == 'Q') return false;
            i--;
            j--;
        }

        // up right
        i=row-1 , j=col+1;
        while(i>=0 and j<board.size()){
            if(board[i][j] == 'Q') return false;
            i--;
            j++;
        }

        // up
        i=row-1;
        while(i>=0){
            if(board[i][col] == 'Q') return false;
            i--;
        }
        return true;
    }

    void queens(int row ,vector<string>& board){
        int n = board.size();

        if(row == n){
            count++;
            return;
        }

        for(int col=0;col<n;col++){
            if (canPlace(row,col,board)){
                board[row][col] = 'Q';
                queens(row+1,board);
                board[row][col] = '.';
            }
        }
    }

    int totalNQueens(int n) {
        vector<string> board(n,string(n,'.'));
        count = 0;
        queens(0,board);
        return count;
    }
};