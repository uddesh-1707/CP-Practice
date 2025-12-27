// 25/12/2025
// https://codeforces.com/contest/702/problem/C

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
    ll n, m;
    cin >> n >> m;
    iv(a, n);
    iv(b, m);

    // for every city find tower to its left and right

    ll ans = 0;

    for (auto it : a)
    {
        ll idx = lower_bound(b.begin(), b.end(), it) - b.begin();

        if (idx == 0)
        {
            // take only right

            ans = max(ans, abs(it - b[idx]));
        }
        else if (idx == m)
        {
            // take only left
            ans = max(ans, abs(it - b[idx - 1]));
        }
        else
        {
            // take both left and right
            ans = max(ans, min(abs(it - b[idx]), abs(it - b[idx - 1])));
        }
    }

    cout << ans << '\n';
}

int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
