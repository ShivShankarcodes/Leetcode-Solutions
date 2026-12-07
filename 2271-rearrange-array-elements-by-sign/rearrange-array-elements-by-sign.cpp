class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
            // Mmethod-2
        int n = nums.size();
        vector<int> ans(n);
        int pos = 0 , neg = 1;
        for(int i=0;i<n;i++){
            if(nums[i] > 0){
                ans[pos] = nums[i];
                pos += 2;
            }else{
                ans[neg] = nums[i];
                neg += 2;
            }
        }
        return ans;
        
            // Method-1
        // int n = nums.size();
        // vector<int> ans1;
        // for(int i=0;i<n;i++){
        //     if(nums[i] < 0) ans1.push_back(nums[i]);
        // }
        // vector<int> ans2;
        // for(int i=0;i<n;i++){
        //     if(nums[i] > 0) ans2.push_back(nums[i]);
        // }
        // vector<int> ans;
        // for(int i=0;i<n/2;i++){
        //     ans.push_back(ans2[i]);
        //     ans.push_back(ans1[i]);
        // }
        // return ans;
    }
};