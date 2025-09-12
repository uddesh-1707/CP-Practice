// 07/09/2025
// https://cses.fi/problemset/task/1633
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


// void rutu() {
//     int n ; cin >> n;
//     v dp(n+1,0);
//     // dp[i] is number of ways to make sum of i 
//     // base case
//     dp[0] = 1;
//     for(int i = 1 ; i <= n ; i++){
//         for(int j = 1 ; j <= 6 ; j++ ){
//            if(j <= i){ // i - j >= 0
//             // transition 
//               dp[i] = ( dp[i] + dp[i-j]) % MOD;
//            }
//         }
//     }
//     //final answer 
//     cout << dp[n] << '\n';
   
// }

void rutu() {
    int n ; cin >> n;
    v dp(n+1,0);
    // dp[i] is number of way to make sum n
    // such that that current sum is i
    // base case 
    dp[n] = 1;
    for(int i = n - 1 ; i >= 0 ; i--){
        for(int j = 1 ; j <= 6 ; j++ ){
           if(j <= n - i){ // i+j <= n
              // transition 
              dp[i] = ( dp[i] + dp[i+j]) % MOD;
           }
        }
    }
    // final answer
    cout << dp[0] << '\n';
   
}

// Optimized code in space
// complexity

void rutu1()
{
    int n;
    cin >> n;
    iv(a, n);
    // See it as dp[0] = 1
    vector<int> prev = {1};
    for (int i = 1; i <= n ; i++){
        int current = 0;

        // dp[i] is summation of all previous 6 states
        for(auto j : prev){
            current = (current+j)%MOD;
        }
        prev.push_back(current);

        // greater than 6 size i.e remove first element
        if(prev.size() > 6){
            prev.erase(prev.begin());
        }
    }
    // see it as  dp[n]
    cout << prev.back() << '\n';
}

int32_t main() {
    int t = 1;
    //cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

