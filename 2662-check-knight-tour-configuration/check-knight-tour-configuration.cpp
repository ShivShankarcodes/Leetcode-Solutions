class Solution {
public:
    bool ans;
    void knightTour(int ele,int row,int col,vector<vector<int>>& grid){
        int n = grid.size();
        
        if(row < 0 || col < 0 || row >= n || col >= n) return;

        if(ans) return;

        if(ele == n*n){
            ans = true;
            return;
        }

        if(ele != grid[row][col]) return;

        
        knightTour(ele+1,row-2,col+1,grid); // upright
        knightTour(ele+1,row-2,col-1,grid); // upleft
        knightTour(ele+1,row+2,col+1,grid); // downright
        knightTour(ele+1,row+2,col-1,grid); // downleft
        knightTour(ele+1,row-1,col+2,grid); // rightup  
        knightTour(ele+1,row+1,col+2,grid); // rightdown
        knightTour(ele+1,row-1,col-2,grid); // leftup
        knightTour(ele+1,row+1,col-2,grid); // leftdown
    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        ans = false;
        knightTour(0,0,0,grid);
        return ans;
    }
};