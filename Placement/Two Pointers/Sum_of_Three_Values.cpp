// 13/04/2026
// https://cses.fi/problemset/task/1641/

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
    iv(a, n);
    // use monotonicity
    vector<pair<int, int>> vp(n);
    f(i, 0, n)
    {
        vp[i] = {a[i], i};
    }
    sort(vp.begin(), vp.end());
    // so convert finding 3 no's to
    // finding 2 no's
    for (ll i = 0; i < n; i++)
    {
        // now this is normal to check for two elements
        ll j = i + 1;
        ll k = n - 1;
        while (j < k)
        {
            if (vp[i].first + vp[j].first + vp[k].first < x)
            {
                j++;
            }
            else if (vp[i].first + vp[j].first + vp[k].first > x)
            {
                k--;
            }
            else
            {
                if (vp[i].first + vp[j].first + vp[k].first == x)
                {
                    cout << vp[i].second + 1 << " " << vp[j].second + 1 << " " << vp[k].second + 1 << '\n';
                    return;
                }
                j++;
                k--;
            }
        }
    }
    cout << "IMPOSSIBLE" << '\n';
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

// T.C :- O(n^2 + nlogn)
// S.C :- O(n*2)
