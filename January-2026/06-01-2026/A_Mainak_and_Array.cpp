// 06/01/2025
// https://codeforces.com/contest/1726/problem/A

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
    int n;
    cin >> n;
    iv(a, n);

    ll val1 = (a[n - 1] - a[0]);

    for (int i = 0; i < n; i++)
    {
        val1 = max(val1, a[n - 1] - a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        val1 = max(val1, a[i] - a[0]);
    }
    for (int i = 0; i + 1 < n; i++)
    {
        val1 = max(val1, a[i] - a[i + 1]);
    }

    cout << val1 << '\n';
}
int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
