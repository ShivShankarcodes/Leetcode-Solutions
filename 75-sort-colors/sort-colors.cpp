class Solution {
public:
    void sortColors(vector<int>& nums) {
        // Method-2 (Dutch National Flag algorithm)
    int n = nums.size();
    int low = 0, mid = 0, high = n-1;
    while(mid <= high){
        if(nums[mid] == 1) mid++;
        else if(nums[mid] == 0) swap(nums[mid++],nums[low++]);
        else swap(nums[mid],nums[high--]);
    }


        // Method-1
    //     int n = nums.size();
    //     int zeros = 0;
    //     int ones = 0;
    //     int twos = 0;
    //     for(int i=0;i<n;i++){
    //         if(nums[i] == 0) zeros++;
    //         else if(nums[i] == 1) ones++;
    //         else twos++;
    //     }
    //     for(int i=0;i<zeros;i++){
    //         nums[i] = 0;
    //     }
    //     for(int i=zeros;i<(ones+zeros);i++){
    //         nums[i] = 1;
    //     }
    //     for(int i=(ones+zeros);i<(ones+zeros+twos);i++){
    //         nums[i] = 2;
    //     }
    }
};