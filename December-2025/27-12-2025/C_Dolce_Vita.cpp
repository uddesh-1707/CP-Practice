// 27/12/2025
// https://codeforces.com/problemset/problem/1671/C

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

ll binary(ll val, ll idx, ll x)
{
    ll low = 1, high = 1e9;
    ll ans = 0;

    while (low <= high)
    {
        ll mid = (low + high) / 2;
        if (val + (idx + 1) * (mid - 1) <= x)
        {
            ans = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return ans;
}

void rutu()
{
    ll n, x;
    cin >> n >> x;
    iv(a, n);
    sort(a.begin(), a.end());
    v prefix(n);
    prefix[0] = a[0];
    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + a[i];
    }

    ll ans = 0;
    for (ll i = 0; i < n; i++)
    {
        ans += binary(prefix[i], i, x);
    }

    cout << ans << '\n';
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
