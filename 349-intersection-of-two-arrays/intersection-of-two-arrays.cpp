class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
            // Method-2
        unordered_set<int> set;
        for(int ele : nums1){
            set.insert(ele);
        }
        vector<int> ans;
        for(int ele : nums2){
            if(set.find(ele) != set.end()){
                ans.push_back(ele);
                set.erase(ele);
            }
        }
        return ans;

            // Method-1 (Using two set)
        // unordered_set<int> set1;
        // for(int ele : nums1){
        //     set1.insert(ele);
        // }
        // unordered_set<int> set2;
        // for(int ele : nums2){
        //     set2.insert(ele);
        // }
        // vector<int> ans;
        // for(int ele : set1){
        //     if(set2.find(ele) != set1.end()) 
        //         ans.push_back(ele);
        // }
        // return ans;
    }
};