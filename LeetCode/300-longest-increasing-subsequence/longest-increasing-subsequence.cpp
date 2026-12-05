class Solution {
public:
    // int f(int ind, int prevInd,vector<int>&nums,int n,vector<vector<int>>&dp){
    //     if(ind == n) return 0;
    //     if(dp[ind][prevInd + 1] != -1) return dp[ind][prevInd + 1];
    //     int len = 0 + f(ind+1,prevInd,nums,n,dp);
    //     if(prevInd == -1 || nums[ind] > nums[prevInd]){
    //         len = max(1 + f(ind+1,ind,nums,n,dp),len);
    //     }
    //     return dp[ind][prevInd+1] = len;
    // }
    // int lengthOfLIS(vector<int>& nums) {
    //     int n = nums.size();
    //     vector<vector<int>> dp(n,vector<int>(n+1,-1));
    //     return f(0,-1,nums,n,dp);
    // }

            //    BINARY SEARCH
    int lengthOfLIS(vector<int>& nums){
        vector<int> temp;
        temp.push_back(nums[0]);
        int len = 1;
        for(int i = 0; i<nums.size();i++){
            if(nums[i] > temp.back()){
                temp.push_back(nums[i]);
                len++;
            }
            else{
                int ind = lower_bound(temp.begin(),temp.end(),nums[i]) - temp.begin();
                temp[ind] = nums[i];
            }
        }
        return len;
    }
};