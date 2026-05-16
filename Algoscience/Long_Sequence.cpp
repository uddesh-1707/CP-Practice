// 16/05/2026
// https://atcoder.jp/contests/abc457/tasks/abc457_c

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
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

void rutu()
{
    ll n, k;
    cin >> n >> k;
    v a(n);
    vv grid(n);
    f(i, 0, n)
    {
        cin >> a[i];
        grid[i].resize(a[i]);
        f(j, 0, a[i])
        {
            cin >> grid[i][j];
        }
    }
    iv(c, n);
    ll ans, cnt = 0;
    f(i, 0, n)
    {
        ll val = 1LL * a[i] * c[i];
        if (cnt + val < k)
        {
            cnt += val;
        }
        else
        {
            // -1 due to zero based indexing
            ans = grid[i][(k - cnt - 1) % a[i]];
            cout << ans << '\n';
            return;
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
