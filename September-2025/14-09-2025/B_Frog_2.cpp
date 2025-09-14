// 14/09/2025
// https://atcoder.jp/contests/dp/tasks/dp_b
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

// This is dp approach
// backward dp
void rutu()
{
    int n, k;
    cin >> n >> k;
    iv(v, n);

    vector<int> dp(n, INF);
    // dp[i] represents that minimum cost
    // require me to go stone i to from stone n-1

    // Base Case
    dp[n-1] = 0;
    for (int i = n-2; i >= 0 ; i--)

        for (int j = 1; j <= k; j++)
        {
            if (i + j < n)
                dp[i] = min(dp[i], abs(v[i + j] - v[i]) + dp[i + j]);
        }
    cout << dp[0] << '\n';
}

// forward dp
void rutu1()
{
    int n, k;
    cin >> n >> k;
    iv(v, n);

    vector<int> dp(n, INF);
    // dp[i] represents that minimum cost
    // require me to go from stone 0 to stone i

    // Base Case
    dp[0] = 0;
    for (int i = 0; i < n; i++)

        for (int j = 1; j <= k; j++)
        {
            // if (i + j < n)
            //     dp[i+j] = min(dp[i], abs(v[i + j] - v[i]) + dp[i + j]);
            if (i - j >= 0)
            {
                dp[i] = min(dp[i], +abs(v[i] - v[i - j]) + dp[i - j]);
            }
        }
    cout << dp[n-1] << '\n';
}

int32_t main()
{
    // freopen("div7.in", "r", stdin);
    // freopen("div7.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu1();
    }
    return 0;
}
