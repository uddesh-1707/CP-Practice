// 14/08/2025
// https://leetcode.com/problems/count-good-numbers/description/
/*
class Solution {
public:
    // #define int long long 
    const int MOD = 1e9+7;
    long long power(long long a, long long b){
        long long ans = 1;
        while(b > 0){
            if(b&1){
                ans *= a;
                ans %= MOD;
            }
            a *= a;
            a %= MOD;
            b >>= 1;
        }
        return ans;
    }
    int countGoodNumbers(long long n) {
        long long a , b;
        // a for power of odd i.e 4 choices
        // b for power of even i.e 5 choices
        if(n%2 == 0){
            a = n/2;
            b = n/2;
        } else {
            a = (n/2)+1;
            b = n/2;
        }
       // int ans = 0;

        return  (power(4,b) * power(5,a)) % MOD;
    }
};
*/
