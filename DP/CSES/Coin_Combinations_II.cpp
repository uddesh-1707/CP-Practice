// 14/03/2026
// https://cses.fi/problemset/task/1636/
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
    // dp[i] --> number of ways to reach sum i such that each
    // coin is chosen exactly once
    ll dp[x + 1];
    for (ll i = 0; i <= x; i++)
    {
        dp[i] = 0;
    }
    dp[0] = 1;

    f(j, 0, n)
    {
        for (ll i = 1; i <= x; i++)
        {
            if (i - a[j] >= 0)
                dp[i] = (dp[i] + dp[i - a[j]]) % MOD;
        }
    }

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
