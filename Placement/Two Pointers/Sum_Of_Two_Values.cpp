// 13/04/2026
// https://cses.fi/problemset/task/1640/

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
    ll n, x;
    cin >> n >> x;
    ;
    iv(a, n);
    vector<pair<ll, ll>> vp(n);
    f(i, 0, n)
    {
        vp[i] = {a[i], i};
    }
    sort(vp.begin(), vp.end());
    ll lo = 0, hi = n - 1;
    // here not lo <= hi
    while (lo < hi)
    {
        if (vp[lo].first + vp[hi].first > x)
        {
            hi--;
        }
        else if (vp[lo].first + vp[hi].first < x)
        {
            lo++;
        }
        else
        {
            if (vp[lo].first + vp[hi].first == x)
            {
                cout << vp[lo].second + 1 << " " << vp[hi].second + 1 << '\n';
                return;
            }
            lo++;
            hi--;
        }
    }
    cout << "IMPOSSIBLE" << '\n';
    return;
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

// T.C :- O(nlogn)
// S.C :- O(n*2) - for vp
