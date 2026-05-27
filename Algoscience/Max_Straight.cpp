// 26/05/2026
// https://atcoder.jp/contests/abc446/tasks/abc446_d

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

ll n, k;
bool check(ll mid)
{
    // n,n+1,n+2,n+3,.....,n+x
    // sum = (no. of terms)*(first term + last term)/2
    // (x+1)*(n+n+x)/2
    ll sum = (mid + 1) * (2 * n + mid) / 2;
    return sum >= k;
}

void rutu()
{
    cin >> n >> k;
    ll lo = 0, hi = 1e9, ans = 0;
    while (lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2;
        if (check(mid))
        {
            ans = mid;
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("convention2.in", "r", stdin);
    // freopen("convention2.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
