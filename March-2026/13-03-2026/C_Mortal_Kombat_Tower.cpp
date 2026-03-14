// 13/06/2026
// https://codeforces.com/problemset/problem/1418/C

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

const ll N = 2e5 + 7;
ll n;
ll a[N];
void rutu()
{
    cin >> n;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    ll dp[n][2];
    memset(dp, INF, sizeof(dp));
    // 1 is my turn , 0 is friend's turn
    if (a[0] == 1)
        dp[0][0] = 1;
    else
        dp[0][0] = 0;
    dp[0][1] = INF;
    if (a[1] == 1)
        dp[1][0] = 1 + dp[0][0];
    else
        dp[1][0] = dp[0][0];
    dp[1][1] = dp[0][0];
    f(i, 2, n)
    {
        // calculate cost on friends turn
        dp[i][0] = a[i] + min(dp[i - 1][1], a[i - 1] + dp[i - 2][1]);
        dp[i][1] = min(dp[i - 1][0], dp[i - 2][0]);
    }
    cout << min(dp[n - 1][0], dp[n - 1][1]) << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
