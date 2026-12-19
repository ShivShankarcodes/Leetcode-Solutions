class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
            // TC = O(m+n)
        int m = grid.size();
        int n = grid[0].size();

        int neg = 0;
        int i = 0 , j= n-1;
        while(i<m && j>=0){
            if(grid[i][j] < 0){
                neg += (m-i);
                j--;
            }else{
                i++;
            }
        }
        
        return neg;

            // TC = O(m*n)
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<n;j++){
        //         if(grid[i][j] < 0) neg++;
        //     }
        // }
    }
};