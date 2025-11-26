// 25/11/2025
// https://atcoder.jp/contests/dp/tasks/dp_e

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

const int N = 1e5 + 1;
void rutu()
{
    // for every profit try to calculate minimum weight
    // to get that profit

    // then we will have dp for profits
    // and from right the which satosfies the condn is ans
    int n, w;
    cin >> n >> w;

    vector<pair<int, int>> vp(n);
    f(i, 0, n) cin >> vp[i].first >> vp[i].second;

    v dp(N, 1e18);
    dp[0] = 0;
    int ans = 0;
    f(i, 0, n)
    {
        for (int j = N - 1; j >= vp[i].second; j--)
        {
            dp[j] = min(dp[j], vp[i].first + dp[j - vp[i].second]);
            if (dp[j] <= w)
                ans = max(ans, j);
        }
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
