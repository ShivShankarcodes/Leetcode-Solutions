class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        for(int i=n-2;i>=0;i--){
            if(nums[i] < nums[i+1]){
                idx = i;
                break;
            }
        }
        
        if(idx != -1){
            for(int j=n-1;j>=0;j--){
                if(nums[j] > nums[idx]){
                    swap(nums[j],nums[idx]);
                    break;
                }
            }
        }

        int i=idx+1 , j=n-1;
        while(i<j){
            swap(nums[i++],nums[j--]);
        }
    }
};