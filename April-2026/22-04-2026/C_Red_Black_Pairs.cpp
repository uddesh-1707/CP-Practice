// 22/04/2026
// https://codeforces.com/contest/2225/problem/C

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

const ll N = 2e5;
ll n;
char a[2][N];
ll dp[N];
void rutu()
{
    // C is dp
    cin >> n;
    f(i, 0, 2)
    {
        f(j, 0, n)
        {
            cin >> a[i][j];
        }
    }
    f(i, 0, n)
    {
        dp[i] = LLONG_MAX;
    }
    // choose vertical or horizontal
    dp[0] = (a[0][0] != a[1][0]);
    if (n == 1)
    {
        cout << dp[0] << '\n';
        return;
    }
    dp[1] = min(dp[0] + (a[0][1] != a[1][1]), (ll)(a[0][1] != a[0][0]) + (a[1][1] != a[1][0]));
    for (ll i = 2; i < n; i++)
    {
        // vertical and horizontal
        dp[i] = min(dp[i - 1] + (a[0][i] != a[1][i]), dp[i - 2] + (a[0][i] != a[0][i - 1]) + (a[1][i] != a[1][i - 1]));
    }
    cout << dp[n - 1] << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("milkvisits.in", "r", stdin);
    // freopen("milkvisits.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}