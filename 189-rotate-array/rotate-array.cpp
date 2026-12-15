class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if(k>n) k=k%n;
        vector<int> ans;
        for(int i=0;i<n;i++){
            ans.push_back(nums[i]);
        }
        nums.clear();
        for(int i=n-k;i<n;i++){
            nums.push_back(ans[i]);
        }
        for(int i=0;i<n-k;i++){
            nums.push_back(ans[i]);
        }
    }
};