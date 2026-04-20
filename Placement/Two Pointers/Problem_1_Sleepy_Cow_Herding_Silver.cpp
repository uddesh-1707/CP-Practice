// 18/04/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=918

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
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

void rutu()
{
    ll n;
    cin >> n;
    iv(a, n);
    sort(a.begin(), a.end());

    ll mini = LLONG_MAX;
    if (a[n - 1] - a[n - 2] > 2 && a[n - 2] - a[0] == n - 2)
    {
        mini = 2;
    }
    else if (a[1] - a[0] > 2 && a[n - 1] - a[1] == n - 2)
    {
        mini = 2;
    }
    else
    {
        ll hi = 0, maxr = 0;
        for (ll lo = 0; lo < n; lo++)
        {
            while (hi < n && a[hi] - a[lo] <= n - 1)
            {
                hi++;
            }
            maxr = max(maxr, hi - lo);
        }
        mini = n - maxr;
    }
    cout << mini << '\n'
         << max(a[n - 2] - a[0], a[n - 1] - a[1]) - (n - 2) << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("herding.in", "r", stdin);
    freopen("herding.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

// T.C :-
// S.C :-
