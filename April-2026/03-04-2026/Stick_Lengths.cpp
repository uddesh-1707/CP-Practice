// 03/04/2026
// https://cses.fi/problemset/task/1074/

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
    ll n;
    cin >> n;
    iv(a, n);
    // sort and try to equalize with middle element
    sort(a.begin(), a.end());
    ll mini;
    if (n % 2 == 0)
    {
        // mi cuz less cost required to equalize with
        // middle value
        mini = min(a[n / 2], a[n / 2 + 1]);
    }
    else
    {
        mini = a[n / 2];
    }
    ll ans = 0;
    f(i, 0, n)
    {
        ans += abs(mini - a[i]);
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
