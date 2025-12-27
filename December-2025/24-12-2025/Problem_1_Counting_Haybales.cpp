// 24/12/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=666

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

void rutu()
{
    ll n, q;
    cin >> n >> q;
    iv(a, n);
    sort(a.begin(), a.end());
    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        auto lb = lower_bound(a.begin(), a.end(), l);
        auto ub = upper_bound(a.begin(), a.end(), r);
        cout << ub - lb << '\n';
    }
}

int main()
{
    freopen("haybales.in", "r", stdin);
    freopen("haybales.out", "w", stdout);
    ll t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
