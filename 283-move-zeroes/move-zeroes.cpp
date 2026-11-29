class Solution {
public:
    void moveZeroes(vector<int>& nums) {
            // Method-2
        int n = nums.size();
        int i = 0;
        for(int j=0; j<n; j++){
            if(nums[j] != 0){
                if(i != j) swap(nums[i] , nums[j]);
                i++;
            }
        }


            // Method-1
        // int j = 0;
        // for(int i=0;i<nums.size();i++){
        //     if(nums[i] != 0) {
        //         if(i != j)
        //             nums[j] =nums[i];
        //         j++;
        //     }
        // }
        // for(int k=j;k<nums.size();k++){
        //     nums[k] = 0;
        // }
    }
};