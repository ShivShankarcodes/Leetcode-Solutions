class Solution {
public:
    void reverse(vector<int>& nums, int i, int j){
        while(i<j){
            swap(nums[i++],nums[j--]);
        }
    }

    void rotate(vector<int>& nums, int k) {
            // Method-2 (Using Reversal)
        int n = nums.size();
        k = k%n;
        reverse(nums,0,n-1);
        reverse(nums,0,k-1);
        reverse(nums,k,n-1);


            // Method-1 (Using extra array)
        // int n = nums.size();
        // if(k>n) k=k%n;
        // vector<int> ans;
        // for(int i=0;i<n;i++){
        //     ans.push_back(nums[i]);
        // }
        // nums.clear();
        // for(int i=n-k;i<n;i++){
        //     nums.push_back(ans[i]);
        // }
        // for(int i=0;i<n-k;i++){
        //     nums.push_back(ans[i]);
        // }
    }
};