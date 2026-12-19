class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
            // TC = O(n)
        int m = mat.size();
        int sum = 0;
        for(int i=0;i<m;i++){
            sum += mat[i][i];
            
            if(i != m-1-i) sum += mat[i][m-1-i];
        }
        return sum;

            // TC = O(n^2)
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<m;j++){
        //         if(i == j or i+j == m-1 ) sum += mat[i][j];
        //     }
        // }
    }
};