class Solution {
public:
    vector<int> findMissingElements(vector<int>& arr) {
        int mx = INT_MIN;
        int mn = INT_MAX;
        unordered_set<int> set;
        for(int ele : arr){
            set.insert(ele);
            mx = max(mx,ele);
            mn = min(mn,ele);
        }
        vector<int> ans;
        for(int i=mn+1;i<mx;i++){
            if(!set.contains(i)) 
                ans.push_back(i);
        }
        return ans;
    }
};