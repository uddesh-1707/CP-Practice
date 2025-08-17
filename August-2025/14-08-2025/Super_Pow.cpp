// 14/08/2025
// https://leetcode.com/problems/super-pow/description/
/*
class Solution {
public:
    const int MOD = 1337;

    int power(long long  a , long long  b ){
        long long  ans = 1;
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
    int superPow(int a, vector<int>& b) {
        int ans = 1;
        for(auto it : b){
            ans = ((power(a,it)) * power(ans,10))%MOD;
        }
        return ans;
    }
};
*/
