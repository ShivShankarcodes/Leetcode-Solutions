class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1;
        for(int ele : nums1){
            set1.insert(ele);
        }
        unordered_set<int> set2;
        for(int ele : nums2){
            set2.insert(ele);
        }
        vector<int> ans;
        for(int ele : set2){
            if(set1.find(ele) != set2.end()) 
                ans.push_back(ele);
        }
        return ans;
    }
};