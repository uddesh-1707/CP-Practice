// 02/12/2025
// https://codeforces.com/contest/1541/problem/B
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
    ll ans = 0;

    for (ll i = 0; i < n; i++)
    {
        for (ll k = 1; k * a[i] <= 2 * n; k++)
        {
            ll j = k * a[i] - (i + 2);

            if (j > i && j >= 0 && j < n && a[j] == k)
            {
                ans++;
            }
        }
    }

    cout << ans << '\n';
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
