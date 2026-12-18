class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
            // Method-2 (Hashmap)
        unordered_map<int,int> map;
        for(int ele : nums){
            map[ele]++;
        }
        int n = nums.size();
        vector<int> ans;
        for(auto p : map){
            if( p.second > n/3) ans.push_back(p.first); 
        }
        return ans;

            // Method-1 (Using Boyer-Moore)
        // int n = nums.size();
        // int ans1 = 0 , ans2 = 0;
        // int count1 = 0  , count2 = 0;
        // for(int i=0;i<n;i++){
        //     if(ans1 == nums[i])
        //         count1++;
        //     else if(ans2 == nums[i])
        //         count2++;
        //     else if(count1 == 0){
        //         ans1 = nums[i];
        //         count1 = 1;
        //     }
        //     else if(count2 == 0){
        //         ans2 = nums[i];
        //         count2 = 1;
        //     }
        //     else{
        //         count1--;
        //         count2--;
        //     }
        // }
        // count1 = 0  , count2 = 0;
        // for(int i=0;i<n;i++){
        //     if(ans1 == nums[i]) count1++;
        //     if(ans2 == nums[i]) count2++;
        // }

        // vector<int> ans;
        // if(count1 > n/3) ans.push_back(ans1);
        // if(count2 > n/3 && ans1 != ans2) ans.push_back(ans2);

        // return ans;
    }
};