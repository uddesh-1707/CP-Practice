// 02/12/2025
// https://judge.yosupo.jp/problem/static_range_sum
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
    ll n, q;
    cin >> n >> q;

    iv(a, n);

    v prefix(n);
    prefix[0] = a[0];
    f(i, 1, n)
    {
        prefix[i] = prefix[i - 1] + a[i];
    }

    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        // array is zero index that's why 
        // r-- is valid..
        // l--;
         r--;
        cout << prefix[r] - ((l > 0) ? prefix[l - 1] : 0) << '\n';
    }
}

int main()
{
    // freopen("input.in", "r", stdin);
    // freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
