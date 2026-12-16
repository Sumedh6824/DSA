class Solution {
public:
    // int distinctPrimeFactors(vector<int>& nums) {
    //     int prod = 1;
    //     for(int i = 0;i<nums.size();i++){
    //         prod *= nums[i];
    //     }
    //     int cnt = 0;
    //     // int n = nums.size();
    //     for(int i = 2; i* i <= prod; i++){
    //         if(prod % i == 0){
    //             cnt++;
    //             while(prod%i == 0){
    //                 prod = prod / i;
    //             }
    //         }
    //     }
    //     if(prod != 1) cnt++;
    //     return cnt;
    // }


    int distinctPrimeFactors(vector<int>& nums) {
        set<int> primes;                      // stores each prime only once

        for (int j = 0; j < nums.size(); j++) {
            int n = nums[j];                  // factor one element at a time
            for (int i = 2; i * i <= n; i++) {
                if (n % i == 0) {
                    primes.insert(i);         // was: cnt++
                    while (n % i == 0) {
                        n = n / i;
                    }
                }
            }
            if (n != 1) primes.insert(n);     // was: if(n != 1) cnt++
        }
        return primes.size();                 // number of distinct primes
    }
};