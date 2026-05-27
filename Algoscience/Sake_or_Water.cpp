// 25/05/2026
// https://atcoder.jp/contests/abc441/tasks/abc441_c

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

void rutu()
{
    ll n, k, x;
    cin >> n >> k >> x;
    iv(a, n);
    sort(a.rbegin(), a.rend());
    // leave starting n-k cups , cuz in worst case
    // they might contain all water beacause they want
    // sake to be minimum , so it must be in smallest quantity
    ll sum = 0;
    for (ll i = n - k; i < n; i++)
    {
        sum += a[i];
        if (sum >= x)
        {
            cout << i + 1 << '\n';
            return;
        }
    }
    cout << -1 << '\n';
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
