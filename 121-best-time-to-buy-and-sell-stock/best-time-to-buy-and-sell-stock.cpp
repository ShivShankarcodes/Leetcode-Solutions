class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int mxProfit = 0;
        int buyDay = prices[0];
        int profit = 0;
        for(int i=0;i<n;i++){
            if(prices[i] < buyDay) {
                buyDay = prices[i];
            }
            profit = prices[i] - buyDay;
            mxProfit = max(mxProfit,profit);
        }
        return mxProfit;
    }
};