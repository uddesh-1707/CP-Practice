// 14/04/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=738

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
    // either do a+a , b+b or a+b
    // whichever is min take that as we want
    // so match small with largest always
    ll n;
    cin >> n;
    vector<pair<ll, ll>> vp(n);
    f(i, 0, n)
    {
        ll x, y;
        cin >> x >> y;
        vp[i] = {y, x};
    }
    // instead of making one array for them
    // do , like this
    sort(vp.begin(), vp.end());
    ll lo = 0, hi = n - 1, ans = INT_MIN;
    while (lo < hi)
    {
        ans = max(ans, vp[lo].first + vp[hi].first);
        (vp[lo].second == 0) ? lo++ : vp[lo].second--;
        (vp[hi].second == 0) ? hi-- : vp[hi].second--;
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("pairup.in", "r", stdin);
    freopen("pairup.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

// T.C :- O(nlogn)
// S.C :- O(n*2)
