class Solution {
public:
    bool isAnagram(string s, string t) {
            // Method-2 (using hashmap)
        if(s.length() != t.length()) return false;
        unordered_map<char,int> map;
        for(char ch : s){
            map[ch]++;
        }
        for(char ch : t){
            if(map.find(ch) == map.end()) return false;
            map[ch]--;
            if(map[ch] == 0) map.erase(ch);
        }
        return (map.size() == 0);

            // Method-1
        // if(s.length() != t.length()) return false;
        // sort(s.begin(),s.end());
        // sort(t.begin(),t.end());
        // if(s!=t) return false;
        // else return true;
    }
};