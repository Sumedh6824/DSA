class Solution {
public:
    //  int f(int ind, int buy, vector<int>& prices,vector<vector<int>>& dp, int n){
    //     if(ind >= n) return 0;
    //     if(dp[ind][buy] != -1) return dp[ind][buy];
    //     long profit = 0;
    //     if(buy){
    //         profit = max(-prices[ind] + f(ind+1,0,prices,dp,n) ,    // include(buy) , buy the next one
    //         0 + f(ind+1,1,prices,dp,n));
    //     }
    //     else{
    //         profit = max(prices[ind] + f(ind+2,1,prices,dp,n) ,  // sell it and buy new , keep it and look for other
    //         0 + f(ind+1,0,prices,dp,n));
    //     }
    //     return dp[ind][buy] = profit;
    // }

    // int maxProfit(vector<int>& prices) {
    //     int n = prices.size();
    //     vector<vector<int>> dp(n,vector<int>(2,-1));
    //     return f(0,1,prices,dp,n);
    // }

    // int maxProfit(vector<int>& prices){
    //     int n = prices.size();
    //     vector<vector<int>> dp(n+2,vector<int>(2,0));
    //     for(int ind = n-1; ind >= 0;ind--){
    //         dp[ind][1] = max(-prices[ind] + dp[ind+1][0], 0 + dp[ind+1][1]);
    //         dp[ind][0] = max(prices[ind] + dp[ind+2][1] , 0 + dp[ind+1][0]);        
    //     }
    //     return dp[0][1];
    // } 

    int maxProfit(vector<int>& prices){
        int n = prices.size();
        vector<int> front1(2,0) , front2(2,0), cur(2,0);
        for(int ind = n-1; ind >= 0;ind--){
            cur[1] = max(-prices[ind] + front1[0], 0 + front1[1]);
            cur[0] = max(prices[ind] + front2[1] , 0 + front1[0]);   
            front2 = front1;
            front1 = cur;     
        }
        return cur[1];
    }
};