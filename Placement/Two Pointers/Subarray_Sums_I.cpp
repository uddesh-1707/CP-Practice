// 13/04/2026
// https://cses.fi/problemset/task/1660/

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
    ll lo = 0, hi = 0, cnt = 0;
    // we have to consider the subarray sum
    ll sum = 0;
    for (ll hi = 0; hi < n; hi++)
    {
        sum += a[hi];
        while (sum > x)
        {
            sum -= a[lo];
            lo++;
        }
        if (sum == x)
        {
            cnt++;
        }
    }
    cout << cnt << '\n';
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

// T.C :- O(n)
// S.C :- O(1)
