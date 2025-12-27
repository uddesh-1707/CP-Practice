// 27/12/2025
// https://cses.fi/problemset/task/1623/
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

ll n;
ll a[21];
ll ans = LLONG_MAX;
void rec(ll idx, ll sum, ll total)
{

    if (idx == n)
    {
        ans = min(ans, abs(sum - total));
        return;
    }
    // pick
    rec(idx + 1, sum + a[idx], total - a[idx]);
    // not pick
    rec(idx + 1, sum, total);
}
void rutu()
{
    cin >> n;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    ll total = accumulate(a, a + n, 0LL);
    rec(0, 0, total);
    cout << ans << '\n';
}
int main()
{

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
