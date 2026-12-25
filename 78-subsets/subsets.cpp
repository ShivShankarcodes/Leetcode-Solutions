class Solution {
public:
    void subset(int i,vector<int>& ans,vector<int>& arr,vector<vector<int>>& power){
        if(i == arr.size()){
            vector<int> copy = ans;
            power.push_back(copy);
            return;
        }
        ans.push_back(arr[i]);
        subset(i+1,ans,arr,power);
        ans.pop_back();
        subset(i+1,ans,arr,power);
    }

    vector<vector<int>> subsets(vector<int>& arr) {
        vector<int> ans;
        vector<vector<int>> power;
        subset(0,ans,arr,power);
        return power;
    }
};