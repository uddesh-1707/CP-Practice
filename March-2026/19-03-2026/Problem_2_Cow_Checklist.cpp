// 19/03/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=670

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define f(i, a, b) for (ll i = a; i < b; i++)
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                        \
    vector<vector<ll>> name(n, vector<ll>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const ll MOD = 1e9 + 7;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;
ll h, g;
ll dp[1005][1005][2];
vector<pair<ll, ll>> a(1005), b(1005);

ll dist(pair<ll, ll> &a, pair<ll, ll> &b)
{
    ll x = a.first - b.first;
    ll y = a.second - b.second;

    return (x * x) + (y * y);
}

void rutu()
{
    cin >> h >> g;
    a[0] = b[0] = {0, 0};
    f(i, 1, h + 1)
    {
        cin >> a[i].first >> a[i].second;
    }
    f(i, 1, g + 1)
    {
        cin >> b[i].first >> b[i].second;
    }

    // init
    f(i, 0, 1005)
    {
        f(j, 0, 1005)
        {
            dp[i][j][0] = dp[i][j][1] = INF;
        }
    }
    dp[1][0][0] = 0;

    for (ll i = 0; i <= h; i++)
    {
        for (ll j = 0; j <= g; j++)
        {
            if (i == 0 && j == 0)
                continue;

            // H -> H
            if (i > 0)
            {
                dp[i][j][0] = min(dp[i][j][0], dp[i - 1][j][0] + dist(a[i], a[i - 1]));
            }

            // G -> G
            if (j > 0)
            {
                dp[i][j][1] = min(dp[i][j][1], dp[i][j - 1][1] + dist(b[j], b[j - 1]));
            }

            // cross transitions
            if (i > 0 && j > 0)
            {
                dp[i][j][0] = min(dp[i][j][0], dp[i - 1][j][1] + dist(a[i], b[j]));

                dp[i][j][1] = min(dp[i][j][1], dp[i][j - 1][0] + dist(a[i], b[j]));
            }
        }
    }

    cout << dp[h][g][0] << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("checklist.in", "r", stdin);
    freopen("checklist.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
