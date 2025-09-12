// 10/09/2025
// https://cses.fi/problemset/task/1746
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

void rutu()
{
    int n, m;
    cin >> n >> m;
    iv(v, n);

    vector<vector<int>> dp((n), vector<int>(m+2));
    // dp[i][j]

    // Base case
    for (int j = 1; j <= m; j++)
    {
        // dp[0][anything]
        if (v[0] == j || v[0] == 0)
        {
            dp[0][j] = 1;
        }
        else
        {
            dp[0][j] = 0;
        }
    }

    for (int i = 1; i < n; i++)
    {
        for (int j = 1; j <= m; j++)
        {

            // if (i - 1 >= 0 && j + 1 <= m)
            //     dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j] + dp[i - 1][j + 1];

            if (v[i] == 0 || v[i] == j)
            {
                dp[i][j] = (dp[i - 1][j] + dp[i - 1][j - 1] + dp[i - 1][j + 1]) % MOD;
            }
            else
            {
                dp[i][j] = 0;
            }
        }
    }
    int ans = 0;
    // final problem
    
    for(int i = 1 ; i <= m ; i++){
        ans = (ans + dp[n-1][i]) % MOD;
    }
    cout << ans << '\n';
}

int32_t main()
{
    int t = 1;
    //cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
