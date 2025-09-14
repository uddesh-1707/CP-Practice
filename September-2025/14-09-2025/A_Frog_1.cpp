// 14/09/2025
// https://atcoder.jp/contests/dp/tasks/dp_a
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
void rutu()
{
    int n;
    cin >> n;
    iv(v, n);

    vector<int> dp(n, 0);
    // dp[i] represents that minimum cost
    // rquire me to reach till i

    dp[0] = 0;
    if (n > 1)
        dp[1] = abs(v[1] - v[0]);
    for (int i = 2; i < n; i++)
    {

        dp[i] = min(abs(v[i] - v[i - 1]) + dp[i - 1], abs(v[i] - v[i - 2]) + dp[i - 2]);
    }
    cout << dp[n-1] << '\n';
}
// Without dp logic
// my state only depends on two states which in front
// of me , but since it's greedy it doesn't work...
void rutu1()
{
    int n;
    cin >> n;
    iv(v, n);
    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (i + 2 < n)
            ans += min(abs(v[i + 1] - v[i]), abs(v[i + 2] - v[i]));
    }
    cout << ans << '\n';
}

int32_t main()
{
    // freopen("div7.in", "r", stdin);
    // freopen("div7.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
