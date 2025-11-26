// 26/11/2025
// https://cses.fi/problemset/task/1636/
#include <bits/stdc++.h>
using namespace std;
// #define int long long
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
    // here order matters
    int n, x;
    cin >> n >> x;

    vector<int> coins(n + 1);
    f(i, 1, n + 1) cin >> coins[i];
    // dp[i][j] = ways to make sum j using coins 0..i-1
    vector<vector<int>> dp(n + 1, vector<int>(x + 1, 0));
    dp[0][0] = 1; // using 0 coins, only sum 0 is possible

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= x; j++)
        {
            // don't take ith coin
            dp[i][j] = dp[i - 1][j];

            if (j - coins[i] >= 0)
            {
                // take the ith coin
                dp[i][j] = (dp[i][j] + dp[i][j - coins[i]]) % MOD;
            }
        }
    }

    cout << dp[n][x] << '\n';
}

void rutu1()
{
    // here order matters
    int n, x;
    cin >> n >> x;

    vector<int> coins(n + 1);
    f(i, 1, n + 1) cin >> coins[i];
    vector<int> dp(x + 1, 0);
    sort(coins.begin(), coins.end());
    // fix the last coin used
    dp[0] = 1;

    for (int i = 1; i <= n; i++)
    {
        // my answer only depends on last coin
        for (int j = coins[i]; j <= x; j++)
        {
            dp[j] = (dp[j] + dp[j - coins[i]]) % MOD;
        }
    }
    cout << dp[x] % MOD << '\n';
}
// remove #define int long long

int main()
{
    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        // rutu();
        rutu1();
    }
    return 0;
}
