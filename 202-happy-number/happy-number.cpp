class Solution {
public:
    int sumOfSquares(int n){
        int sqr = 0;
        while(n>0){
            int r = n%10;
            sqr += r*r;
            n /= 10;
        }
        return sqr;
    }

    bool isHappy(int n){ // Method-2 (Slow & Fast Ponter)
        int slow = n , fast = n;
        while (fast != 1){
            slow = sumOfSquares(slow);
            fast = sumOfSquares(sumOfSquares(fast));

            if(slow == fast && fast != 1) return false;
        }
        return true;
    }
    // bool isHappy(int n){ Method-1 (Hashmap)
    //     unordered_set<int> set;
    //     while(n != 1){
    //         if(set.find(n) != set.end()) 
    //             return false;
    //         set.insert(n);    
    //         int sqr = 0;
    //         while(n>0){
    //             int r = n%10;
    //             sqr += r*r;
    //             n /= 10;
    //         }
    //         n = sqr;
    //     }
    //     return true;
    // }
};