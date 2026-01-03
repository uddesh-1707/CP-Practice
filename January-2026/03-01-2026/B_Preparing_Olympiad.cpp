// 03/01/2026
// https://codeforces.com/problemset/problem/550/B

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

ll n, l, r, x, ans = 0;
ll a[15];
void rec(ll idx, ll diff, ll mini, ll maxi)
{
    if (idx >= n)
    {
        if (diff >= l && diff <= r && maxi - mini >= x)
        {
            ans++;
        }
        return;
    }

    // can't be done like this it doesn't
    // get reverse during backtracking
    // have to deal wiht them as parameters
    // mini = min(mini,a[idx]);
    // maxi = max(maxi,a[idx]);

    // pick
    rec(idx + 1, diff + a[idx], min(mini, a[idx]), max(maxi, a[idx]));
    // not pick
    rec(idx + 1, diff, mini, maxi);
}
void rutu()
{
    cin >> n >> l >> r >> x;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    rec(0, 0, INF, -INF);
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
