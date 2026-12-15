class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<int> ans1;
        for(int i=0;i<(n+1)/2;i++){
            ans1.push_back(nums[i]);
        }
        vector<int> ans2;
        for(int i=(n+1)/2;i<n;i++){
            ans2.push_back(nums[i]);
        }
        nums.clear();
        int i=ans1.size()-1 , j=ans2.size()-1;
        while(i>=0 && j>=0){
            nums.push_back(ans1[i--]);
            nums.push_back(ans2[j--]);
        }
        while(i>=0) nums.push_back(ans1[i--]);
        while(j>=0)nums.push_back(ans2[j--]);
    }
};