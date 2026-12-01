class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<long>> dp(n+1,vector<long>(2,0));
        
        dp[n][0] = dp[n][1] = 0;
        for(int ind = n-1;ind >=0; ind--){
            for(int buy = 0;buy <=1;buy++){
                long profit = 0;
                if(buy){
                    profit = max(-prices[ind] - fee + dp[ind+1][0] ,    // include(buy) , buy the next one
                    0 + dp[ind+1][1]);
                }
                else{
                    profit = max(prices[ind] + dp[ind+1][1] ,  // sell it and buy new , keep it and look for other
                    0 + dp[ind+1][0]);
                }
                dp[ind][buy] = profit;
            }
        }
        return dp[0][1];
    }
};