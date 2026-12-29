class Solution {
public:
    int f(vector<int>& nums, int k){
        if(k < 0) return 0;
        int l = 0, r = 0;
        int n = nums.size();
        int cnt = 0;
        int sum = 0;
        while(r < n){
            sum = sum + (nums[r]%2);
            while(sum > k){
                sum = sum - (nums[l]%2);
                l++;
            }
            cnt = cnt + (r-l+1);
            r++;
        }
        return cnt;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return f(nums,k) - f(nums,k-1);
    }
};