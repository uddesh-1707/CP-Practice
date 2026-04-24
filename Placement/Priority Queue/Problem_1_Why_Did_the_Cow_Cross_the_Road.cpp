// 23/04/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=714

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

#include <bits/stdc++.h>
using namespace std;

void rutu()
{
    ll c, n;
    cin >> c >> n;
    multiset<ll> t;
    f(i, 0, c)
    {
        ll val;
        cin >> val;
        t.insert(val);
    }
    vector<pair<ll, ll>> vp(n);
    f(i, 0, n)
    {
        cin >> vp[i].first >> vp[i].second;
    }
    sort(vp.begin(), vp.end(), [](auto &a, auto &b)
         { return a.second < b.second; });
    ll cnt = 0;
    for (ll i = 0; i < n; i++)
    {
        auto it = t.lower_bound(vp[i].first);
        if (it == t.end())
            continue;
        if (*it <= vp[i].second)
        {
            cnt++;
            t.erase(it);
        }
    }
    cout << cnt << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("helpcross.in", "r", stdin);
    freopen("helpcross.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
