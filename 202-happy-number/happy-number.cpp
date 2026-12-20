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
    // <----------------------------------------------->
        // Method-3 (Observation)
    bool isHappy(int n){ 
        while(n != 1 && n != 4){
            n = sumOfSquares(n);
        }
        return (n==1);
    }

    // <----------------------------------------------->
        // Method-2 (Slow & Fast Ponter)
    // bool isHappy(int n){ 
    //     int slow = n , fast = n;
    //     while (fast != 1){
    //         slow = sumOfSquares(slow);
    //         fast = sumOfSquares(sumOfSquares(fast));

    //         if(slow == fast && fast != 1) return false;
    //     }
    //     return true;
    // }

    // <----------------------------------------------->
        // Method-1 (Hashmap)
    // bool isHappy(int n){ 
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