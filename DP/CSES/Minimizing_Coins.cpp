// 22/11/2025
// https://cses.fi/problemset/task/1634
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
    int n, x;
    cin >> n >> x;
    iv(a, n);
    v dp(x + 1, INF);
    // dp[i] is minimum sum i which has been calculated
    // using coins in array
    // base case
    dp[0] = 0;

    for (int i = 1; i <= x; i++)
    {
        for (int j = 0; j < n; j++)
        {
            // transition
            if (i - a[j] >= 0)
            {
                // include and not include coin condition
                dp[i] = min(0 + dp[i], 1 + dp[i - a[j]]);
            }
        }
    }
    if (dp[x] == INF)
        cout << -1 << '\n';
    else
        cout << dp[x] << '\n';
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
