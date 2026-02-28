// 27/02/2026
// https://codeforces.com/contest/2200/problem/B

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
    bool ok = true;

    f(i, 0, n - 1)
    {
        if (a[i] > a[i + 1])
        {
            ok = false;
            break;
        }
    }

    if (ok)
        cout << n << '\n';
    else
        cout << 1 << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}