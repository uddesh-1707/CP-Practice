// 19/05/2026
// https://atcoder.jp/contests/abc453/tasks/abc453_c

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

ll n;
vector<ll> a;
ll ans = 0;

void rec(ll idx, ll pos, ll cnt)
{

    if (idx == n)
    {
        ans = max(ans, cnt);
        return;
    }
    // Move in positive direction
    ll npos = pos + 2 * a[idx];
    ll add = 0;
    if ((pos < 0 && npos > 0) || (pos > 0 && npos < 0))
    {
        add = 1;
    }
    rec(idx + 1, npos, cnt + add);
    // Move in negative direction
    npos = pos - 2 * a[idx];
    add = 0;
    if ((pos < 0 && npos > 0) || (pos > 0 && npos < 0))
    {
        add = 1;
    }
    rec(idx + 1, npos, cnt + add);
}

void rutu()
{
    cin >> n;

    a.resize(n);

    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // 0.5 represented as 1
    rec(0, 1, 0);
    cout << ans << '\n';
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
