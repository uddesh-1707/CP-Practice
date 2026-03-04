// 01/03/2026
// https://codeforces.com/contest/808/problem/B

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
    ll n, k;
    cin >> n >> k;
    iv(a, n);
    ll total = n - k + 1;
    v pre(n);
    pre[0] = a[0];
    f(i, 1, n)
    {
        pre[i] = pre[i - 1] + a[i];
    }
    v ans;
    for (ll i = 0; i + k - 1 < n; i++)
    {
        ll val;

        if (i == 0)
            val = pre[i + k - 1];
        else
            val = pre[i + k - 1] - pre[i - 1];

        ans.push_back(val);
    }
    cout << fixed << setprecision(10) << (double)accumulate(ans.begin(), ans.end(), 0LL) / total << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}