// 26/12/2025
// https://codeforces.com/contest/1539/problem/C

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
    ll n, k, x;
    cin >> n >> k >> x;
    iv(a, n);
    sort(a.begin(), a.end());

    ll groups = 1;
    v cost;

    f(i, 1, n)
    {
        ll gap = a[i] - a[i - 1];
        if (gap > x)
        {
            groups++;
            ll need = (gap + x - 1) / x - 1;
            cost.push_back(need);
        }
    }
    sort(cost.begin(), cost.end());

    for (auto c : cost)
    {
        if (k >= c)
        {
            k -= c;
            groups--;
        }
        else
            break;
    }

    cout << groups << '\n';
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
