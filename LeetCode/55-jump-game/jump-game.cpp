class Solution {
public:
    bool f(int ind, vector<int>& nums, vector<int>& dp) {
        int n = nums.size();
        if (ind >= n - 1) return true;
        if (dp[ind] != -1) return dp[ind];
        for (int j = 1; j <= nums[ind]; j++) {
            if (f(ind + j, nums, dp)) return dp[ind] = 1;
        }
        return dp[ind] = 0;
    }
    bool canJump(vector<int>& nums) {
        vector<int> dp(nums.size(), -1);
        return f(0, nums, dp);
    }
};