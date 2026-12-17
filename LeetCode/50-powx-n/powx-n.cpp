class Solution {
public:
    double myPow(double x, int n) {
        long long m = n;
        double ans = 1.0;
        if(m < 0) m  = -m;
        while(m > 0){
            if (m % 2 == 1){
                ans *= x;
                m = m-1;
            }
            else{
                x = x*x;
                m = m/2;
            }
        }
        if(n < 0) ans = 1.0/ans;
        return ans;
    }
};