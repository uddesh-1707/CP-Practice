// 14/03/2026
// https://cses.fi/problemset/task/1634/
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

const ll N = 100;
ll a[N], n, x;

void rutu()
{
    cin >> n >> x;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    // dp[i] --> minimum number of coins to reach sum i
    ll dp[x + 1];
    for (ll i = 0; i <= x; i++)
    {
        dp[i] = INF;
    }
    dp[0] = 0;
    for (ll i = 1; i <= x; i++)
    {
        f(j, 0, n)
        {
            if (i - a[j] >= 0)
                dp[i] = min(dp[i], dp[i - a[j]] + 1);
        }
    }
    if (dp[x] == INF)
        cout << -1 << '\n';
    else
        cout << dp[x] << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
