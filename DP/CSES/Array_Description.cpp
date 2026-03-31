// 18/03/2025
// https://cses.fi/problemset/task/1746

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

#include <bits/stdc++.h>
using namespace std;

ll n, m;
ll dp[100005][105];

void rutu()
{
    // what will be dp[i][j] ???
    cin >> n >> m;
    ll a[n];
    f(i, 0, n)
    {
        cin >> a[i];
    }
    for (ll j = 1; j <= m; j++)
    {
        // abs(j-a[i] <= 1)
        if (a[0] == 0 || a[0] == j)
            dp[0][j] = 1;
        else
            dp[0][j] = 0;
    }
    f(i, 1, n)
    {
        for (ll j = 1; j <= m; j++)
        {
            // abs(j-a[i] <= 1)
            if (a[i] == 0 || a[i] == j)
                dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j] + dp[i - 1][j + 1];
            else
                dp[i][j] = 0;
            dp[i][j] %= MOD;
        }
    }
    ll ans = 0;
    for (ll j = 1; j <= m; j++)
    {
        ans += dp[n - 1][j];
        ans %= MOD;
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
