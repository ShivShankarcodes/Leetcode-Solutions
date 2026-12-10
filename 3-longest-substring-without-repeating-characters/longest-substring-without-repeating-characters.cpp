class Solution {
public:
    int lengthOfLongestSubstring(string s) {
            // M-1
        unordered_set<char> set;
        int i=0 , j=0;
        int maxLength = 0;
        while(j < s.length()){
            if(set.find(s[j]) == set.end()){
                set.insert(s[j]);
                maxLength = max(maxLength,j-i+1);
                j++;
            }else{
                set.erase(s[i]);
                i++;
            }
        }
        return maxLength;        


            // M-2
        // unordered_set<char> set;
        // int i=0 , j=0;
        // int maxLength = 0;
        // while(j < s.length()){
        //     if(set.find(s[j]) == set.end()){
        //         set.insert(s[j]);
        //         j++;
        //     }else{
        //         int length = j-i;
        //         maxLength = max(length,maxLength);
        //         while(s[i] != s[j]){
        //             set.erase(s[i]);
        //             i++;
        //         }
        //         i++;
        //         j++;
        //     }
        // }
        // int length = j-i;
        // maxLength = max(length,maxLength);
        // return maxLength;
    }
};