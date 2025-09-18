// 16/09/2025
// https://atcoder.jp/contests/dp/tasks/dp_d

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
    int n, w;
    cin >> n >> w;
    vector<pair<int, int>> vp(n);
    f(i, 0, n)
    {
        cin >> vp[i].first >> vp[i].second;
    }
    v dp(w + 1, 0);

    for (int i = 0; i < n; i++)
    {
        for (int j = w; j >= vp[i].first; j--)
        {
            dp[j] = max(dp[j], dp[j - vp[i].first] + vp[i].second);
        }
    }
    cout << dp[w] << '\n';
}
void rutu1()
{
    int n, w;
    cin >> n >> w;
    vector<pair<int, int>> vp(n);
    f(i, 0, n)
    {
        cin >> vp[i].first >> vp[i].second;
    }
    vv dp(n + 1, v(w + 1));

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= w; j++)
        {
            // Not pick
            //dp[i][j] = dp[i - 1][j];
            int not_pick = dp[i - 1][j];
            // pick
            int pick = 0;
            if (j - vp[i - 1].first >= 0)
                //dp[i][j] = max(dp[i][j], dp[i - 1][j - vp[i - 1].first] + vp[i - 1].second);
                pick = ( dp[i - 1][j - vp[i - 1].first] + vp[i - 1].second);
            dp[i][j] = max(not_pick , pick );
        }
    }
    cout << dp[n][w] << '\n';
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
