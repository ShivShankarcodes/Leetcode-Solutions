class Solution {
public:
    vector<int> findMissingElements(vector<int>& arr) {
        int mx = INT_MIN;
        int mn = INT_MAX;
        for(int i=0;i<arr.size();i++){
            if(arr[i] > mx) mx = arr[i];
            if(arr[i] < mn) mn = arr[i];
        }
        unordered_set<int> set;
        for(int ele : arr){
            set.insert(ele);
        }
        vector<int> ans;
        for(int i=mn;i<=mx;i++){
            if(!set.contains(i)) 
                ans.push_back(i);
        }
        return ans;
    }
};