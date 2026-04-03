// 03/04/2026
// https://codeforces.com/contest/762/problem/B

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
    ll a, b, c;
    cin >> a >> b >> c;
    // for c either works so
    // any of a or b works for it
    ll m;
    cin >> m;
    vector<pair<ll, string>> vp(m);
    f(i, 0, m)
    {
        cin >> vp[i].first >> vp[i].second;
    }
    ll cnt = 0, cost = 0;
    sort(vp.begin(), vp.end());
    for (auto it : vp)
    {
        if (it.second == "USB")
        {
            if (a > 0)
            {
                a--;
                cnt++;
                cost += it.first;
            }
            else if (c > 0)
            {
                c--;
                cnt++;
                cost += it.first;
            }
        }
        else
        {
            if (b > 0)
            {
                b--;
                cnt++;
                cost += it.first;
            }
            else if (c > 0)
            {
                c--;
                cnt++;
                cost += it.first;
            }
        }
    }
    cout << cnt << " " << cost << '\n';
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
