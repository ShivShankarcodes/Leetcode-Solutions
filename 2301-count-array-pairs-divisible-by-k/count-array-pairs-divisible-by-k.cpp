class Solution {
public:
    int hCF(int a, int b){
        if(a==0) return b;
        return hCF(b%a,a);
    }
    long long countPairs(vector<int>& arr, int k) {
        long long count = 0;
        unordered_map<int,long long> mp;
        for(int ele : arr){
            int hcf = hCF(ele,k);
            for(auto p : mp){
                int val = p.first;
                int freq = p.second;
                int find = k / hcf;
                if(val%find == 0) count += freq;
            }
            mp[hcf]++;
        }
        return count;
    }
};