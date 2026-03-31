// 16/03/2026
// https://codeforces.com/contest/474/problem/D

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

const ll N = 1e5 + 1;
ll n, k;
ll dp[N], pre[N];

void precomp()
{

    dp[0] = 1;
    for (ll i = 1; i <= N; i++)
    {
        dp[i] = dp[i - 1];
        if (i - k >= 0)
            dp[i] += dp[i - k];
        dp[i] %= MOD;
        // f(i) = f(i-1) + f(i-k)
    }
    // take prefix sum to for to calulate whole
    // range
    pre[0] = dp[0];
    for (ll i = 1; i <= N; i++)
    {
        pre[i] += pre[i - 1] + dp[i];
        pre[i] %= MOD;
    }
}
void rutu()
{
    cin >> n >> k;
    precomp();
    f(i, 0, n)
    {
        ll a, b;
        cin >> a >> b;
        cout << (pre[b] - pre[a - 1] + MOD) % MOD << '\n';
    }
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
