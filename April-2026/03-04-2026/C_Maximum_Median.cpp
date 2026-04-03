// 03/04/2026
// https://codeforces.com/contest/1201/problem/C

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
ll n, k;
ll a[N];

bool check(ll x)
{
    ll ops_needed = 0;
    for (ll i = (n) / 2; i < n; i++)
    {
        if (x > a[i])
        {
            ops_needed += (x - a[i]);
        }
    }
    return ops_needed <= k;
}

void rutu()
{
    cin >> n >> k;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    sort(a, a + n);
    // for hi = 1e9 fails on some tc
    // cuz if i have 1 and k = 1e9 , then
    // it can go till 1e9+1 which is out
    // of bounds that's why
    ll lo = 1, hi = 1e10, ans = -1;
    // BS on median
    while (lo <= hi)
    {
        // 11111000 -> find last 1
        ll mid = lo + (hi - lo) / 2;
        if (check(mid))
        {
            // mark possible ans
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
    // freopen("checklist.in", "r", stdin);
    // freopen("checklist.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
