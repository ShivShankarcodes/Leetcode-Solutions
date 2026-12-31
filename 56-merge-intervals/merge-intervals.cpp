class Solution {
public:
    static bool cmp(vector<int>& a,vector<int>& b){
        return a[0] < b[0];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);
        int n = intervals.size();
        int curr = intervals[0][0];
        int prevEnd = intervals[0][1];
        vector<vector<int>> ans;
        for(int i=1;i<n;i++){
            if(intervals[i][0] <= prevEnd){
                prevEnd = max(intervals[i][1],prevEnd);
            }else{
                ans.push_back({curr,prevEnd});
                curr = intervals[i][0];
                prevEnd = intervals[i][1];
            }
        }
        ans.push_back({curr,prevEnd});
        return ans;
    }
};