// 26/11/2025
// https://cses.fi/problemset/task/1638/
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

using v = vector<int>;
using vv = vector<vector<int>>;



void rutu()
{
    int n;
    cin >> n;
    vector<vector<char>> grid((n+1) , vector<char> (n+1));

    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n ; j++){
            cin >> grid[i][j];
        }
    }
    vector<vector<int>> dp((n + 1), vector<int>(n + 1));

    if(grid[n][n] == '*'){
        cout << 0 << '\n';
        return;
    }
    dp[n][n] = 1;
    for (int i = n; i >= 1; i--)
    {
        for (int j = n; j >= 1; j--)
        {
            if (i == n && j == n)
                continue;

            if (grid[i][j] == '*')
            {
                dp[i][j] = 0;
                continue;
            }

            if (i + 1 <= n)
                dp[i][j] = (dp[i][j] + dp[i + 1][j]) % MOD;
            if (j + 1 <= n)
                dp[i][j] = (dp[i][j] + dp[i][j + 1]) % MOD;
        }
    }
    cout << dp[1][1] << '\n';
}

int32_t main()
{
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
