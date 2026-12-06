class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

            // Method-2
        vector<int> ans(2);
        unordered_map<int,int> map;
        for(int i=0;i<nums.size();i++){
            if(map.find(target - nums[i]) != map.end()){
                ans[0] = map[target - nums[i]];
                ans[1] = i;
                break;
            }
            map.insert({nums[i],i});
        }
        return ans;

            // Method-1
        // vector<int> tar(2);
        // for(int i=0;i<nums.size();i++){
        //     for(int j=1+i;j<nums.size();j++){
        //         if(nums[i] + nums[j] == target){
        //             tar[0] = i;
        //             tar [1] =j;
        //             return tar;
        //         }
        //     }
        // }
        // return tar;
    }
};