// 10/09/2025
// https://cses.fi/problemset/task/2413/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i, a, b) for (int i = a; i < b; i++)
#define iv(v, n)      \
    vector<int> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                          \
    vector<vector<int>> name(n, vector<int>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const int MOD = 1e9 + 7;
#define INF 1e18
using v = vector<int>;
using vv = vector<vector<int>>;

vector<vector<int>> dp((1e6 + 1), vector<int>(2));
void rutu()
{
    int n ; cin >> n;
    
    // dp[i][0]
    // dp[i][1]

    // Base case 
    dp[n][0] = 1;
    dp[n][1] = 1;

    for(int i = n-1 ; i >= 0 ; i--){
        //if(i + 1 < n){
            dp[i][0] = (4LL*dp[i+1][0]+dp[i+1][1]) % MOD;
            dp[i][1] = (2LL*dp[i+1][1] + dp[i+1][0]) % MOD;
        //}
    }
    // final answer
    cout << (dp[1][0] + dp[1][1]) % MOD << '\n';
    
}

int32_t main()
{
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
