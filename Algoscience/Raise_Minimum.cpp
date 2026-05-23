//  22/05/2026
// https://atcoder.jp/contests/abc457/tasks/abc457_d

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
const ld PI = 3.141592653589793238462643383279502884L;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

const ll N = 3e5 + 7;
ll n, k, a[N];
bool check(ll mid)
{
    ll ops = 0;
    f(i, 0, n)
    {
        if (mid > a[i])
        {
            ll val = (mid - a[i] + i) / (i + 1);
            if (ops + val > k)
                return false;
            ops += val;
        }
    }
    return ops <= k;
}
void rutu()
{
    cin >> n >> k;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    ll lo = 0, hi = 2e18, ans = 0;
    while (lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2;
        if (check(mid))
        {
            ans = mid;
            lo = mid + 1;
        }
        else
        {
            hi = mid - 1;
        }
    }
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
