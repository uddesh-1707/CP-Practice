//  22/05/2026
// https://atcoder.jp/contests/abc453/tasks/abc453_b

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

#include <bits/stdc++.h>
using namespace std;

void rutu()
{
    ll t, x;
    cin >> t >> x;
    iv(a, t + 1);
    ll last_save = a[0];
    cout << 0 << " " << a[0] << '\n';
    f(i, 1, t + 1)
    {
        if (abs(last_save - a[i]) >= x)
        {
            cout << i << " " << a[i] << '\n';
            last_save = a[i];
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("helpcross.in", "r", stdin);
    // freopen("helpcross.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
