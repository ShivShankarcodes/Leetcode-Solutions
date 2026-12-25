class Solution {
public:

    void permutations(int idx,vector<int>& arr,vector<vector<int>>& ans){
        int n = arr.size();
        if(idx == n){
            ans.push_back(arr);
            return;
        }
        for(int i=idx;i<n;i++){
            swap(arr[i],arr[idx]);
            permutations(idx+1,arr,ans);
            swap(arr[i],arr[idx]);
        }
    }

    vector<vector<int>> permute(vector<int>& arr) {
        vector<vector<int>> ans;
        permutations(0,arr,ans);
        return ans;
    }
};